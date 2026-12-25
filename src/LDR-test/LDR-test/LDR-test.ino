
const int LDR_PIN = 34;  // ورودی آنالوگ LDR

void setup() {
  Serial.begin(115200);
  pinMode(LDR_PIN, INPUT);
}

void loop() {
  int value = analogRead(LDR_PIN);  // عدد ۰ تا ۴۰۹۵
  Serial.println(value);
  delay(500);
}