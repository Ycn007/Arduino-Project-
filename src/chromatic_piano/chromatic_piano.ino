// Arduino Chromatic Piano
// Novatech team - Inelectronics Student Club (ISC), IGEE (ex-INELEC), University of Boumerdes
//
// Pins 2-9  : piano keys (C, D, E, F, G, A, B, C')
// Pin 10    : "minor" / sharp modifier (hold while pressing a key)
// Pin 11    : octave down (declared, not used yet)
// Pin 12    : octave up (HIGH = octave x2)
// Pin 13    : output to speaker (through a 10k potentiometer = volume + current limit)

int testPin2 = 2;
int testPin3 = 3;
int testPin4 = 4;
int testPin5 = 5;
int testPin6 = 6;
int testPin7 = 7;
int testPin8 = 8;
int testPin9 = 9;
int minorPin = 10;
// We can rename these to buttonNotes or something like that
const int buzzerPin = 13;
const int octaveUp = 12;
const int octaveDown = 11;

void setup() {
  pinMode(testPin2, INPUT);
  pinMode(testPin3, INPUT);
  pinMode(testPin4, INPUT);
  pinMode(testPin5, INPUT);
  pinMode(testPin6, INPUT);
  pinMode(testPin7, INPUT);
  pinMode(testPin8, INPUT);
  pinMode(testPin9, INPUT);
  pinMode(minorPin, INPUT);

  pinMode(octaveUp, INPUT);
  pinMode(octaveDown, INPUT);
  pinMode(buzzerPin, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  bool kayPressed = false;
  int octave;
  if (digitalRead(octaveUp)) {
    octave = 2;
  } else {
    octave = 1;
  }

  for (int i = 2; i <= 9; ++i) {
    //Serial.println(digitalRead(i));
    int minorRead = digitalRead(minorPin);
    if (digitalRead(i)) {
      switch (i) {
        case 2:
          if (minorRead) {
            Serial.println("C# / Dm");
            tone(buzzerPin, 277 * octave, 500);
          } else {
            Serial.println("C");
            tone(buzzerPin, 262 * octave, 500);
          }
          break;
        case 3:
          if (minorRead) {
            Serial.println("D# / Em");
            tone(buzzerPin, 311 * octave, 500);
          } else {
            Serial.println("D");
            tone(buzzerPin, 294 * octave, 500);
          }
          break;
        case 4:
          Serial.println("E");
          tone(buzzerPin, 330 * octave, 500);
          break;
        case 5:
          if (minorRead) {
            Serial.println("F# / Gm");
            tone(buzzerPin, 370 * octave, 500);
          } else {
            Serial.println("F");
            tone(buzzerPin, 349 * octave, 500);
          }
          break;
        case 6:
          if (minorRead) {
            Serial.println("G# / Am");
            tone(buzzerPin, 415 * octave, 500);
          } else {
            Serial.println("G");
            tone(buzzerPin, 392 * octave, 500);
          }
          break;
        case 7:
          if (minorRead) {
            Serial.println("A# / Bm");
            tone(buzzerPin, 466 * octave, 500);
          } else {
            Serial.println("A");
            tone(buzzerPin, 440 * octave, 500);
          }
          break;
        case 8:
          Serial.println("B");
          tone(buzzerPin, 494 * octave, 500);
          break;
        case 9:
          Serial.println("C'");
          tone(buzzerPin, 523 * octave, 500);
          break;
        default:
          break;
      }
    }
  }

  delay(100);
}
