int GREEN = 3;
int YELLOW = 5;
int RED = 6;
int ONTIME = 1000;
int OFFTIME = 100;

// the setup function runs once when you press reset or power the board
void setup() {
  // initialize digital pin LED_BUILTIN as an output.
  pinMode(GREEN, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(RED, OUTPUT);
}

// the loop function runs over and over again forever
void loop() {

  if(digitalRead(GREEN) == HIGH) {
    digitalWrite(YELLOW, LOW);    // turn the LED off by making the voltage LOW
    digitalWrite(RED, LOW);    // turn the LED off by making the voltage LOW
    }
    else {
      digitalWrite(YELLOW, HIGH);
      digitalWrite(RED, HIGH);
    }
  delay(ONTIME);
  if(digitalRead(YELLOW) == HIGH) {
    digitalWrite(GREEN, LOW);    // turn the LED off by making the voltage LOW
    digitalWrite(RED, LOW);    // turn the LED off by making the voltage LOW
    }
    else {
      digitalWrite(GREEN, HIGH);
      digitalWrite(RED, HIGH);
    }
  delay(ONTIME);
  if(digitalRead(RED) == HIGH) {
    digitalWrite(YELLOW, LOW);    // turn the LED off by making the voltage LOW
    digitalWrite(GREEN, LOW);    // turn the LED off by making the voltage LOW
  }
    else {
      digitalWrite(YELLOW, HIGH);
      digitalWrite(GREEN, HIGH);
    }
  delay(ONTIME);
//  digitalWrite(GREEN, HIGH);   // turn the LED on (HIGH is the voltage level)
//  delay(ONTIME);                       // wait for a second
//  digitalWrite(GREEN, LOW);    // turn the LED off by making the voltage LOW
//  delay(OFFTIME);                       // wait for a second
//
//  digitalWrite(YELLOW, HIGH);   // turn the LED on (HIGH is the voltage level)
//  delay(ONTIME);                       // wait for a second
//  digitalWrite(YELLOW, LOW);    // turn the LED off by making the voltage LOW
//  delay(OFFTIME);    
//
//  digitalWrite(RED, HIGH);   // turn the LED on (HIGH is the voltage level)
//  delay(ONTIME);                       // wait for a second
//  digitalWrite(RED, LOW);    // turn the LED off by making the voltage LOW
//  delay(OFFTIME);    

}
