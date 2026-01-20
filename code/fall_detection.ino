#include <Wire.h>
#include <MPU6050.h>

MPU6050 mpu;

void setup() {
  Serial.begin(9600);
  Wire.begin();
  mpu.initialize();
}

void loop() {
  int ax, ay, az;
  mpu.getAcceleration(&ax, &ay, &az);

  long movement = abs(ax) + abs(ay) + abs(az);

  if (movement > 20000) {
    Serial.println("Fall Detected");
    delay(2000);
  }

  delay(500);
}