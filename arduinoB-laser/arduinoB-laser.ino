#include <SoftwareSerial.h>

SoftwareSerial BT(4, 5);  // RX, TX — to HC-05

const int sensorPin = 2;      // Laser sensor output pin
const int triggerThreshold = HIGH;  // Laser blocked = HIGH
bool tripped = false;         // To prevent spamming

void setup() {
  pinMode(sensorPin, INPUT);
  BT.begin(9600);            // HC-05 communication
  Serial.begin(9600);        // Debugging (USB to Serial Monitor)
  Serial.println("Tripwire ready");
}

void loop() {
  int sensorState = digitalRead(sensorPin);

  if (sensorState == HIGH && !tripped) {
    BT.println("TRIPPED");   // Send signal to robot
    Serial.println("TRIPPED"); // For debugging
    tripped = true;
    delay(1000);             // Prevent spamming
  }

  if (sensorState == LOW) {
    tripped = false;         // Reset once beam restored
  }
}
