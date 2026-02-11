int k = 2;

void setup() {
  Serial.begin(9600);
  pinMode(k, INPUT);
}

void loop() {
  int x = analogRead(A0);
  int y = analogRead(A1);
  int b = digitalRead(k);

  Serial.print(x);
  Serial.print(",");
  Serial.print(y);
  Serial.print(",");
  Serial.println(b);

  delay(100);
}