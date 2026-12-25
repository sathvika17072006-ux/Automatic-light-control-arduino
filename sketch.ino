const int ldrPin = A0;
const int ledPin = 8;
const int threshold = 500;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int lightValue = analogRead(ldrPin);

  Serial.print("LDR Value: ");
  Serial.println(lightValue);

  if (lightValue > threshold) {
    digitalWrite(ledPin, HIGH);
    Serial.println("Dark Environment - LED ON");
  }
  else {
    digitalWrite(ledPin, LOW);
    Serial.println("Bright Environment - LED OFF");
  }

  delay(500);
}