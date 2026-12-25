
const int BTN_RESET = 25;    // Reset
const int BTN_START = 26;    // Start/Pause
const int BTN_SILENCE = 27;  // Silence

void setup() {
  Serial.begin(115200);
  pinMode(BTN_RESET, INPUT_PULLUP);
  pinMode(BTN_START, INPUT_PULLUP);
  pinMode(BTN_SILENCE, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(BTN_RESET) == LOW) Serial.println("Reset pressed");
  if (digitalRead(BTN_START) == LOW) Serial.println("Start/Pause pressed");
  if (digitalRead(BTN_SILENCE) == LOW) Serial.println("Silence pressed");
  delay(100);
}