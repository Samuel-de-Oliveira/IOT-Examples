// Traffic light code for a school that I teach
const byte green {10};
const byte yellow {9};
const byte red {8};

const int shortTime {3000};
const int longTime {6000};

void setup() {
  pinMode(green, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(red, OUTPUT);
}

void loop() {
  digitalWrite(red, LOW);
  digitalWrite(green, HIGH);
  delay(longTime);
  digitalWrite(yellow, HIGH);
  digitalWrite(green, LOW);
  delay(shortTime);
  digitalWrite(red, HIGH);
  digitalWrite(yellow, LOW);
  delay(longTime);
}
