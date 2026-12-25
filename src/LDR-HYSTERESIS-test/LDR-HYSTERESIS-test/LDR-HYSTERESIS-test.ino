
const int LDR_PIN = 34;   // ورودی LDR
const int LED_RED = 4;    // LED قرمز (کم‌نوری)

const int THRESHOLD_A = 600;  // زیر این عدد: هشدار فعال
const int THRESHOLD_B = 900;  // بالای این عدد: هشدار غیرفعال

bool lowLightActive = false;      // آیا هشدار کم‌نوری فعال است؟
unsigned long lastBlink = 0;      // زمان آخرین تغییر LED
bool ledState = false;            // وضعیت فعلی LED

void setup() {
  Serial.begin(115200);
  pinMode(LDR_PIN, INPUT);
  pinMode(LED_RED, OUTPUT);
}

void loop() {
  int light = analogRead(LDR_PIN);


  if (!lowLightActive && light < THRESHOLD_A) {
    lowLightActive = true;       // نور خیلی کم شد: فعال
  } else if (lowLightActive && light > THRESHOLD_B) {
    lowLightActive = false;      // نور برگشت: غیرفعال
  }

  // چشمک زدن LED قرمز با 
  if (lowLightActive) {
    if (millis() - lastBlink >= 500) {   // هر ۳۰۰ میلی‌ثانیه
      lastBlink = millis();
      ledState = !ledState;
      digitalWrite(LED_RED, ledState);
    }
  } else {
    ledState = false;
    digitalWrite(LED_RED, LOW);
  }

  Serial.print("Light: ");
  Serial.print(light);
  Serial.print("  LowLight: ");
  Serial.println(lowLightActive ? "YES" : "NO");
  delay(500);
}