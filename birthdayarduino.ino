
int speakerPin = 10;
int tempo = 200;

char notes[] = "GGAGcB GGAGdc GGxecBA yyecdc";
int beats[] = {2,2,8,8,8,16,1,2,2,8,8,8,16,1,2,2,8,8,8,8,16,1,2,2,8,8,8,16};

int tones[] = {1915,1700,1519,1432,1275,1136,1014,956,834,765,593,468,346,224,655,715};
char names[] = "CDEFGABcdefgabxy";

void playTone(int tone, int duration) {
  for (long i = 0; i < duration * 1000L; i += tone * 2) {
    digitalWrite(speakerPin, HIGH);
    delayMicroseconds(tone);
    digitalWrite(speakerPin, LOW);
    delayMicroseconds(tone);
  }
}

void setup() {
  pinMode(speakerPin, OUTPUT);
}

void loop() {
  for (int i = 0; i < 28; i++) {
    if (notes[i] == ' ') {
      delay(beats[i] * tempo);
    } else {
      for (int j = 0; j < 16; j++) {
        if (notes[i] == names[j])
          playTone(tones[j], beats[i] * tempo / 5);
      }
    }
    delay(tempo);
  }
}
