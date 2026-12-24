#include <MPU6050_tockn.h>
#include <Wire.h>
#include <LedControl.h>
#include "mainH.h"
MPU6050 mpu(Wire);
void setup() {
  Serial.begin(9600);
  Wire.begin();
  mpu.begin();
  mpu.calcGyroOffsets(true);

  lc.shutdown(0, false);
  lc.setIntensity(0, 8);
  lc.clearDisplay(0);

  memset(grid, 0, sizeof(grid));
  for (int i = 0; i < 6; i++) {
    grid[x[i]][y[i]] = 1;
  }
  drawGrid();
}

void loop() {
  mpu.update();
  acX = mpu.getAccAngleX();
  acY = mpu.getAccAngleY();

  Serial.print("X: ");
  Serial.print(acX);
  Serial.print("Y: ");
  Serial.println(acY);
  moveall();
  delay(300);
}