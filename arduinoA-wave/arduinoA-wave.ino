#include <Servo.h>
#include <SoftwareSerial.h>

//Servos
Servo servo1; // grab or release claw.      //180º is close.    //90º to full open
// Servo servo2; // rotate claw
Servo servo3; // wrist back and forth       //0º far left   //100º center??   //180º far right. //30 and 150 ideal
Servo servo4; // forearm back and forth
Servo servo5; // elbow back and forth
// Servo servo6; // rotate arm

// Bluetooth
SoftwareSerial BT(4, 5);  // RX, TX — connected to HC-05

// Timestamp of last wave
unsigned long lastWaveTime = 0;
const unsigned long waveCooldown = 5000;  // Cooldown time in ms



void setup() {
  Serial.begin(9600);
  BT.begin(9600);
  Serial.println("Arduino A ready to receive TRIPPED");

  // Pre-attach servos to save time
  servo3.attach(10);
  servo4.attach(11);
  servo5.attach(12);

  // Optional: initial center positions
  servo3.write(100);
  servo4.write(90);
  servo5.write(90);
}

void loop() {
  if (BT.available()) {
    String msg = BT.readStringUntil('\n');
    msg.trim();

    // Ignore if within cooldown period
    if (msg == "TRIPPED" && (millis() - lastWaveTime > waveCooldown)) {
      Serial.println("TRIPPED received — starting wave");
      lastWaveTime = millis();  // update cooldown timer
      startWave();
      Serial.println("Wave finished — ready for next trigger");
    }
  }
}


void startWave() {
  // Re-attach servos (in case they were detached previously)
  servo3.attach(10);
  servo4.attach(11);
  servo5.attach(12);
  
  // Center
  servo3.write(100);
  delay(1000);
  servo5.write(90);
  delay(1000);
  servo4.write(90);
  delay(1000);

  // Wave motion: 4 full left-right cycles
  for (int i = 0; i < 4; i++) {
    servo3.write(55);
    servo4.write(70);
    delay(400);
    servo3.write(130);
    servo4.write(115);
    delay(400);
  }

  // Final hold right, then return to center
  delay(1000);
  servo4.write(90);
  servo3.write(100);
  delay(1000);

  // Detach
  servo4.detach();
  servo3.detach();
  servo5.detach();
}