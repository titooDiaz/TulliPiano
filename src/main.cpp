#include <Arduino.h>

int buzzer = 25;

// 7 notas
int notas[] = {262, 294, 330, 349, 392, 440, 494};

// pines capacitivos
int sensores[] = {T0, T3, T4, T5, T6, T7, T9};

// umbral
int umbral = 30;

// Funcion de cada onta
void doNota() { tone(25, notas[0], 200); }
void reNota() { tone(25, notas[1], 200); }
void miNota() { tone(25, notas[2], 200); }
void faNota() { tone(25, notas[3], 200); }
void solNota() { tone(25, notas[4], 200); }
void laNota() { tone(25, notas[5], 200); }
void siNota() { tone(25, notas[6], 200); }

void setup() {
  Serial.begin(115200);
  Serial.println("Piano táctil listo 🎶");
}

void loop() {
  int valores[7];

  // leer sensores
  for (int i = 0; i < 7; i++) {
    valores[i] = touchRead(sensores[i]);
    Serial.print("Sensor ");
    Serial.print(i + 1);
    Serial.print(": ");
    Serial.println(valores[i]);
  }

  // detectar sensores abajo del umbral
  if (valores[0] < umbral) doNota();
  if (valores[1] < umbral) reNota();
  if (valores[2] < umbral) miNota();
  if (valores[3] < umbral) faNota();
  if (valores[4] < umbral) solNota();
  if (valores[5] < umbral) laNota();
  if (valores[6] < umbral) siNota();

  delay(100);
}
