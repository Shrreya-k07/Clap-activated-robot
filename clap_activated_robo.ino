
// Clap Activated Robot
// Arduino Nano + Sound Sensor + L298N

#define SOUND_SENSOR 2

// Left motor
#define IN1 5
#define IN2 6
#define ENA 3

// Right motor
#define IN3 9
#define IN4 10
#define ENB 11

int clapCount = 0;
unsigned long lastClapTime = 0;
unsigned long clapWindow = 1000;

void setup() {
  pinMode(SOUND_SENSOR, INPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);

  Serial.begin(9600);
  stopRobot();
}

void loop() {

  if (digitalRead(SOUND_SENSOR) == LOW) {

    unsigned long currentTime = millis();

    if (currentTime - lastClapTime > 200) {
      clapCount++;
      lastClapTime = currentTime;

      Serial.println("Clap Detected");
    }
  }

  if (clapCount > 0 &&
      millis() - lastClapTime > clapWindow) {

    executeCommand(clapCount);
    clapCount = 0;
  }
}

void executeCommand(int count) {

  switch (count) {

    case 1:
      forward();
      Serial.println("Moving Forward");
      break;

    case 2:
      left();
      Serial.println("Turning Left");
      break;

    case 3:
      right();
      Serial.println("Turning Right");
      break;

    case 4:
      stopRobot();
      Serial.println("Robot Stopped");
      break;

    default:
      stopRobot();
      break;
  }
}

void forward() {
  analogWrite(ENA, 180);
  analogWrite(ENB, 180);

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void left() {
  analogWrite(ENA, 150);
  analogWrite(ENB, 150);

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void right() {
  analogWrite(ENA, 150);
  analogWrite(ENB, 150);

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void stopRobot() {
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}
