const int R=4;
const int B=5;

void setup() {
pinMode( R, OUTPUT);
pinMode( B, OUTPUT);
 
}
void loop() {
 
digitalWrite(R, HIGH);
delay(500);
digitalWrite(R, LOW);
delay(500);

digitalWrite(B, HIGH);
delay(500);
digitalWrite(B, LOW);
delay(500);
}
