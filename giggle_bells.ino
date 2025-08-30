// Full Jingle Bells melody with 3 piezos on Arduino Uno

int piezoPins[] = {8, 9, 10}; // piezo on pins 8, 9, 10

// Define note frequencies (Hz)
#define NOTE_B3  247
#define NOTE_C4  262
#define NOTE_D4  294
#define NOTE_E4  330
#define NOTE_F4  349
#define NOTE_G4  392
#define NOTE_A4  440
#define NOTE_B4  494
#define NOTE_C5  523
#define NOTE_D5  587
#define NOTE_E5  659
#define NOTE_F5  698
#define NOTE_G5  784
#define NOTE_A5  880

// Jingle Bells melody (full verse & chorus)
int melody[] = {
  NOTE_E5, NOTE_E5, NOTE_E5,
  NOTE_E5, NOTE_E5, NOTE_E5,
  NOTE_E5, NOTE_G5, NOTE_C5, NOTE_D5, NOTE_E5,
  NOTE_F5, NOTE_F5, NOTE_F5, NOTE_F5,
  NOTE_F5, NOTE_E5, NOTE_E5, NOTE_E5, NOTE_E5,
  NOTE_D5, NOTE_D5, NOTE_E5, NOTE_D5, NOTE_G5,

  NOTE_E5, NOTE_E5, NOTE_E5,
  NOTE_E5, NOTE_E5, NOTE_E5,
  NOTE_E5, NOTE_G5, NOTE_C5, NOTE_D5, NOTE_E5,
  NOTE_F5, NOTE_F5, NOTE_F5, NOTE_F5,
  NOTE_F5, NOTE_E5, NOTE_E5, NOTE_E5, NOTE_E5,
  NOTE_G5, NOTE_G5, NOTE_F5, NOTE_D5, NOTE_C5
};

// Note durations: 4 = quarter note, 2 = half note, etc.
int noteDurations[] = {
  4,4,2,
  4,4,2,
  4,4,4,4,2,
  4,4,4,4,
  4,4,4,4,2,
  4,4,4,4,2,

  4,4,2,
  4,4,2,
  4,4,4,4,2,
  4,4,4,4,
  4,4,4,4,2,
  4,4,4,4,1
};

void setup() {
  for (int i = 0; i < 3; i++) {
    pinMode(piezoPins[i], OUTPUT);
  }
}

void loop() {
  int notes = sizeof(melody) / sizeof(melody[0]);

  for (int thisNote = 0; thisNote < notes; thisNote++) {
    int duration = 1000 / noteDurations[thisNote];

    // Pick which piezo plays this note (like bells being struck)
    int piezo = piezoPins[thisNote % 3];
    tone(piezo, melody[thisNote], duration);

    // Small delay between notes
    delay(duration * 1.3);
  }

  delay(3000); // pause before looping the song again
}
