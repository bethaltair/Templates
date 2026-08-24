// Altair Technologies, feb 2023
// beth@altair4.co.uk
// Operators:And &&, or ||, not !, inc ++, Dec --, ==, !=, <=, <,  
// Git Commands:
// Be making, Be furry, Be therian, Be cosplay, Be happy  :) 


//#include <Servo.h>
//#include <FastLED.h>
#include <Adafruit_NeoPixel.h>
//#include <Wire.h>

int ex = 0;     // int global example
#define EX    D6              // name pin example 
 Wire.begin();

void setup() {
pinMode(LED_PIN1, OUTPUT);           // pinmode example
Wire.begin();
jointOne.attach(9);  // Define Servo pin
}

void loop() {
  // put your main code here, to run repeatedly:

}

function() { 
  if ((ex >= 1) && (ex != 2) || ( ex == 6)) {
 digitalRead(1); digitalwrite (2); analogWrite(EX, i);
 ex == (random(0, 50));
  }
  else {
  for (int i = 0; i <= 255; i++) {
        analogWrite(EX, i);
        delay(10);
      }
      
  }
}

void blockFill(int wait, int first, int last, int r, int g, int b) {
 for(int i=first;i<=last;i++){
    stripbody.setPixelColor(i, stripbody.Color(r,g,b)); // 
    stripbody.show(); // send for flow fill
    delay (wait);      // speed of flow fill
  }
}