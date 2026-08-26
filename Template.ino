// Altair Technologies, feb 2023
// beth@altair4.co.uk
// Operators:And &&, or ||, not !, inc ++, Dec --, ==, !=, <=, <,  
// Git Commands:
// Be maker, Be furry, Be therian, Be cosplay, Be happy!  :) 


//#include <Servo.h>
//#include <FastLED.h>
#include <Adafruit_NeoPixel.h>
//#include <Wire.h>

int ex = 0;                                                // int global example
#define EX    D6                                           // name pin example        
#define LED_PIN1    D1                                    // template led string pin define
#define LED_COUNT1  12                                    // template led string length
Adafruit_NeoPixel stripbody(LED_COUNT1, LED_PIN1, NEO_GRB + NEO_KHZ800);       // template Declare NeoPixel strip
// Wire.begin();                                            // template start wire

void setup() {
pinMode(LED_PIN1, OUTPUT);                                   // template led pinmode example
//Wire.begin();                                              //template wire
//jointOne.attach(9);                                        // Define Servo pin
}

void loop() {
  // put your main code here, to run repeatedly:
blockFill(40, 1, 1,random(45,75) ,random(2),random(45,75));
blockFill(200, 3, 4,random(75) ,random(75),random(75));
delay(20);
}

void function() {                                             //template everything in one function to paste from
  if ((ex >= 1) && (ex != 2) || ( ex == 6)) {
 digitalRead(5); digitalWrite(2, 2); analogWrite(EX, 1);
 ex == (random(0, 50));
  }
  else {
  for (int i = 0; i <= 255; i++) {
        analogWrite(EX, i);
        blockFill(40, 1, 2,random(20,75) ,random(1),random(20,75));
        delay(10);
      }
      
  }
}

void blockFill(int wait, int start, int length, int r, int g, int b) {    // template useful led block flow function
 for(int i=start;i<=(start + length);i++){
    stripbody.setPixelColor(i, stripbody.Color(r,g,b)); // 
    stripbody.show(); // send for flow fill
    delay (wait);      // speed of flow fill
  }
} 