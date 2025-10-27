#include <Arduino.h>

// ESCALA DO RE MI FA SOL LA SI DO
int buzzer = 25;  // Pin del buzzer (GPIO 25)

// Frecuencias de las notas (Hz)
int notas[] = {
  262,  // DO
  294,  // RE
  330,  // MI
  349,  // FA
  392,  // SOL
  440,  // LA
  494   // SI
};

void setup() {
  for (int i = 0; i < 7; i++) {
    tone(buzzer, notas[i]);
    delay(400);
    noTone(buzzer);
    delay(100);
  }
}

void loop() {
  // No se repite
}
