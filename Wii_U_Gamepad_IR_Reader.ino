#include "IRremote.hpp"

#define IR_RECEIVE_PIN 2

void setup() {
  Serial.begin(9600);
  IrReceiver.begin(IR_RECEIVE_PIN, ENABLE_LED_FEEDBACK); 
}

void loop() {
  if (IrReceiver.decode()) {
    uint16_t command = IrReceiver.decodedIRData.command;
    switch (command) { 
      case 96: 
        Serial.println("UP"); 
        break;
      case 97:
        Serial.println("DOWN");
        break;
      case 101: 
        Serial.println("LEFT"); 
        break;
      case 98:
        Serial.println("RIGHT");
        break;	
      case 104: 
        Serial.println("A/ENT"); 
        break;
      case 88:
        Serial.println("B");
        break;		
      case 18:
        Serial.println("X/CH UP");
        break;
      case 16:
        Serial.println("Y/CH DN");
        break;
      case 7:
        Serial.println("VOL UP/START");
        break;
      case 11:
        Serial.println("VOL DN/SELECT");
        break;
      case 79:
        Serial.println("GUIDE");
        break;
      case 2:
        Serial.println("POWER");
        break;
      case 4:
        Serial.println("1");
        break;
      case 5:
        Serial.println("2");
        break;
      case 6:
        Serial.println("3");
        break;
      case 8:
        Serial.println("4");
        break;
      case 9:
        Serial.println("5");
        break;
      case 10:
        Serial.println("6");
        break;
      case 12:
        Serial.println("7");
        break;
      case 13:
        Serial.println("8");
        break;
      case 14:
        Serial.println("9");
        break;
      case 17:
        Serial.println("0");
        break;
      case 35:
        Serial.println(".");
        break;
      case 1:
        Serial.println("INPUT");
        break;
      default:	
        Serial.println("UNDEFINED");	  
    } 	   
		
    delay(100);
    IrReceiver.resume();
  }
}