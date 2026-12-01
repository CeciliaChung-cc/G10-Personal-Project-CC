// NeuroFlex - 4 Flex Sensor Streamer (Pins A0, A1, A2, A3)

const int FLEX_PIN1 = A0; // Thumb
const int FLEX_PIN2 = A1; // Index
const int FLEX_PIN3 = A2; // Middle
const int FLEX_PIN4 = A3; // Ring / Pinky

void setup() {
  Serial.begin(9600);
}

void loop() {
  int flexValue1 = analogRead(FLEX_PIN1);
  int flexValue2 = analogRead(FLEX_PIN2);
  int flexValue3 = analogRead(FLEX_PIN3);
  int flexValue4 = analogRead(FLEX_PIN4);

  // Send all 4 sensor readings as comma-separated values
  Serial.print(flexValue1);
  Serial.print(",");
  Serial.print(flexValue2);
  Serial.print(",");
  Serial.print(flexValue3);
  Serial.print(",");
  Serial.println(flexValue4);

  // Update 20 times per second
  delay(10);
}