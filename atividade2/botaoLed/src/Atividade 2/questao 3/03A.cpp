#include <Arduino.h>

int led1 = 11;
int led2 = 12;
int led3 = 13;

int valor1;
int valor2;

void setup(){;
    Serial.begin(9600);

    pinMode(led1, OUTPUT);
    pinMode(led2, OUTPUT);
    pinMode(led3, OUTPUT);
}

void loop(){

    for (int i = 0; i < 3; i++) {
        
        int resto = i % 4;
        
        Serial.print("Resto da divisao (i % 4): ");
        Serial.println(resto);
        
        delay(1000);
    }

    digitalWrite (led1, HIGH);
    delay(100);
    digitalWrite(led1, LOW); 
    delay(500); 
}