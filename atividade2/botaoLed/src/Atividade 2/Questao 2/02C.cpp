#include <Arduino.h>

int led1 = 11;
int led2 = 12;
int led3 = 13;

int valor1;
int valor2;

void setup(){
    valor1 = 1;
    valor2 = 8;
    Serial.begin(9600);

    pinMode(led1, OUTPUT);
    pinMode(led2, OUTPUT);
    pinMode(led3, OUTPUT);
}

void loop(){  int i = valor1;
    while ( i <= valor2) {
        Serial.print("Valor:");
        Serial.println(i);
        delay(1000);
        i += 2;
    }

    digitalWrite (led1, HIGH);
    delay(100);
    digitalWrite(led1, LOW);
    delay(500);
}