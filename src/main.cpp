#include <Arduino.h>

#define PIN_VERMELHO D1
#define PIN_AMARELO D2
#define PIN_VERDE D3

void setup() {
Serial.begin(115200);
Serial.println("Hello,ESP32!");
pinMode(PIN_VERMELHO, OUTPUT);
pinMode(PIN_VERDE, OUTPUT);
pinMode(PIN_AMARELO, OUTPUT);
}

void loop() {
digitalWrite(PIN_VERMELHO, LOW);
Serial.println("O led acendeu");
Serial.println("O led vai apagar");
digitalWrite(PIN_VERDE, HIGH);

delay(4000);

digitalWrite(PIN_VERDE, LOW);
Serial.println("O led acendeu");
Serial.println("O led vai apagar");
digitalWrite(PIN_AMARELO, HIGH);

delay(4000);

digitalWrite(PIN_AMARELO, LOW);
Serial.println("O led acendeu");
Serial.println("O led vai apagar");
digitalWrite(PIN_VERMELHO, HIGH);

delay(4000);

}
 