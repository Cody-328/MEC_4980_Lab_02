#include <Arduino.h>

// put function declarations here:
int myFunction(int, int);

void setup() {
  Serial.begin(115200);
  Serial.println("Starting Reads");
}

int ledBrightness = 0; //Initializes Variable

void loop() {
  // put your main code here, to run repeatedly:
  delay(250);
  int reading = analogRead(A0);
  Serial.print("Result: ");
  Serial.print(reading);
  Serial.println(" ");
  analogWrite(LED_BUILTIN, 255 - reading/16); 
  /*16 is used so the the value dosent wrap around past 255 as the 12 bit chip is 4080. 
  Should go to 255 with this setup as that is what the 8 bits counts up to.*/
  ledBrightness = (ledBrightness + 1) % 256;
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}