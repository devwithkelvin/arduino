// Note frequencies (Hz) - No external pitches.h file required!
#define NOTE_C4  262
#define NOTE_D4  294
#define NOTE_E4  330
#define NOTE_F4  349
#define NOTE_G4  392
#define NOTE_A4  440
#define NOTE_B4  494
#define NOTE_C5  523
#define REST     0

#define BUZZER_PIN 9
#define POT_PIN    A0

// Melody: "Twinkle Twinkle Little Star"
int melody[] = {
  NOTE_C4, NOTE_C4, NOTE_G4, NOTE_G4, NOTE_A4, NOTE_A4, NOTE_G4, REST,
  NOTE_F4, NOTE_F4, NOTE_E4, NOTE_E4, NOTE_D4, NOTE_D4, NOTE_C4, REST
};

int durations[] = {
  4, 4, 4, 4, 4, 4, 2, 4,
  4, 4, 4, 4, 4, 4, 2, 4
};

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(POT_PIN, INPUT);
}

void loop() {
  int size = sizeof(durations) / sizeof(int);

  for (int note = 0; note < size; note++) {
    int potValue = analogRead(POT_PIN);
    int baseDuration = map(potValue, 0, 1023, 500, 2000);

    int duration = baseDuration / durations[note];

    if (melody[note] != REST) {
      tone(BUZZER_PIN, melody[note], duration);
    } else {
      noTone(BUZZER_PIN);
    }

    int pauseBetweenNotes = duration * 1.30;
    delay(pauseBetweenNotes);

    noTone(BUZZER_PIN);
  }

  delay(2000);
}