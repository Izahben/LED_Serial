#define LED_PIN 4
int maxBlink = 10;  // Set your limit here

void setup() {
Serial.begin(115200);
pinMode(LED_PIN, OUTPUT);

Serial.println("Enter number of times to blink LED:");
}

void loop() {
if (Serial.available() > 0) {
int blinkCount = Serial.parseInt();

// Clear buffer
while (Serial.available()) {
  Serial.read();
}

if (blinkCount <= 0) {
  Serial.println("Enter a valid number!");
} 
else if (blinkCount > maxBlink) {
  Serial.print("Limit exceeded! Max is ");
  Serial.println(maxBlink);
} 
else {
  Serial.print("Blinking ");
  Serial.print(blinkCount);
  Serial.println(" times...");

  for (int i = 0; i < blinkCount; i++) {
    digitalWrite(LED_PIN, HIGH);
    delay(300);
    digitalWrite(LED_PIN, LOW);
    delay(300);
  }

  Serial.println("Done.\nEnter another number:");
}

}
}