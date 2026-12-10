void setup() {
  Serial.begin(115200);
  unsigned long start = millis();
  while (!Serial && (millis() - start < 5000)) {
    delay(10);
  }

  pinMode(15, OUTPUT);
  digitalWrite(15, LOW);

  analogReadResolution(12);
  Serial.println("=== 传感器1 测试开始 ===");
}

void loop() {
  int val = analogRead(4);
  Serial.print("力度: ");
  Serial.println(val);
  delay(200);
}
