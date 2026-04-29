// LED PINS
const int redLED = 6;
const int greenLED = 7;

// BUZZER PIN
const int buzzer = 13;

// POTENTIOMETER PIN
const int potPin = A1;

// ULTRASONIC SENSOR PINS
const int echoPin = 9;
const int trigPin = 8;

void setup() {
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {
  float distance = measureDistance();

  int potValue = analogRead(potPin);

  float threshold = map(potValue, 0, 1023, 5, 50);

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.print(" cm | Threshold: ");
  Serial.print(threshold);
  Serial.println(" cm");

  if (distance <= threshold) {
    digitalWrite(greenLED, LOW);
    digitalWrite(redLED, HIGH);
    tone(buzzer, 1000);
  } else {
    digitalWrite(greenLED, HIGH);
    digitalWrite(redLED, LOW);
    noTone(buzzer);
  }

  delay(150);
}

float measureDistance() {
  long duration;

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);

  return duration * 0.0343 / 2.0;
}
