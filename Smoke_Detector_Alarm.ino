// Smoke Detector Alarm System
// Microcontroller: Arduino Uno
// Sensor: MQ-2 Smoke/Gas Sensor

const int smokeSensor = A0;
const int buzzer = 8;
const int led = 13;

int smokeValue = 0;
int smokeThreshold = 300;

void setup() {
  Serial.begin(9600);

  pinMode(smokeSensor, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);

  Serial.println("Smoke Detector Alarm System Started");
}

void loop() {

  smokeValue = analogRead(smokeSensor);

  Serial.print("Smoke Level: ");
  Serial.println(smokeValue);

  if (smokeValue > smokeThreshold) {

    digitalWrite(buzzer, HIGH);
    digitalWrite(led, HIGH);

    Serial.println("WARNING! Smoke Detected!");

  } 
  else {

    digitalWrite(buzzer, LOW);
    digitalWrite(led, LOW);

    Serial.println("Air Quality Normal");

  }

  delay(500);
}
