const int ldrPin = A6;
const int ledPin = 9;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int lightValue = analogRead(ldrPin);

  Serial.print("Light Value: ");
  Serial.println(lightValue);

  // Keep values in range
  lightValue = constrain(lightValue, 100, 550);

  // Dark = OFF
  // Bright = FULL LED
  int brightness = map(lightValue, 100, 550, 0, 255);

  // LOW = ON so reverse PWM
  analogWrite(ledPin, 255 - brightness);

  delay(20);
}
