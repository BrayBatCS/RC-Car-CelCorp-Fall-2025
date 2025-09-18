#include <Pixy2/Pixy2.h>

Pixy2 pixy;

void setup() {
  Serial.begin(115200);
  pixy.init();
}

void loop() {
  pixy.ccc.getBlocks();
  if (pixy.ccc.numBlocks) {
    Serial.print("Detected ");
    Serial.println(pixy.ccc.numBlocks);
    // You can extract block info here to steer the car
  }
}

# this is for line detection (this code is a little sketch)
Pixy2 pixy;

void setup() {
  Serial.begin(115200);
  pixy.init();
}

void loop() {
  pixy.line.getMainFeatures();
z
  if (pixy.line.numVectors) {
    int x0 = pixy.line.vectors[0].m_x0;
    int x1 = pixy.line.vectors[0].m_x1;

    Serial.print("Line Start X: "); Serial.print(x0);
    Serial.print(" | End X: "); Serial.println(x1);

    if (x1 < 70) {
      Serial.println("Turn Left");
      // insert code to steer buggy left
    } else if (x1 > 90) {
      Serial.println("Turn Right");
      // insert code to steer buggy right
    } else {
      Serial.println("Go Straight");
      // insert code to go forward
    }
  }

  delay(50); // Small delay 
}

