
int ledPins[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11};

void setup() {
  for (int i = 0; i < 10; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  int sensorRead = analogRead(A1);
  int ledBar = map(sensorRead, 0, 1023, 0, 10);
  
  ledControl(ledBar);
  delay(10); 
}

void ledControl(int led_count) {
  for (int i = 0; i < 10; i++) {
    if (i < led_count) {
      digitalWrite(ledPins[i], HIGH);
    } else {
      digitalWrite(ledPins[i], LOW);
    }
  }
}