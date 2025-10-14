#include <Arduino.h>

const int LED1 = 11;
const int LED2 = 12;
const int LED3 = 13; 

int i;

void setup() {
    Serial.begin(9600);
    pinMode(LED1, OUTPUT);
    pinMode(LED2, OUTPUT);
    pinMode(LED3, OUTPUT);
}

void loop() {
  
    for (i = 0; i < 3; i++) {
        
        int resto = i % 3; 
        
        Serial.print("i = ");
        Serial.print(i);
        Serial.print(" | Resto: ");
        Serial.println(resto);

        digitalWrite(LED1, LOW);
        digitalWrite(LED2, LOW);
        digitalWrite(LED3, LOW);

        if (resto == 0) {
            digitalWrite(LED1, HIGH); 
        } else if (resto == 1) {
            digitalWrite(LED2, HIGH); 
        } else {
            digitalWrite(LED3, HIGH);
        }
        
        delay(1000); 
    }
    
    
    digitalWrite(LED1, LOW);
    digitalWrite(LED2, LOW);
    digitalWrite(LED3, HIGH); 

    while(true) {
     
    }
}