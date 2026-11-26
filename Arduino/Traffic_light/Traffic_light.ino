// Traffic light code for a school that I teach
// Pin numbers
const byte green {10};
const byte yellow {9};
const byte red {8};

// Time
const int shortTime {3000}; // Three seconds
const int longTime {6000};  // Six seconds

// Setup //
void setup() {
  pinMode(green, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(red, OUTPUT);
}

// Loop //
void loop() {
  // Turn on green
  digitalWrite(red, LOW);
  digitalWrite(green, HIGH);
  delay(longTime);

  // Turn on yellow
  digitalWrite(yellow, HIGH);
  digitalWrite(green, LOW);
  delay(shortTime);

  // Turn on red
  digitalWrite(red, HIGH);
  digitalWrite(yellow, LOW);
  delay(longTime);
}
