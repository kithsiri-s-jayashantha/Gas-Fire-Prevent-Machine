int gasPin = A0;

// Outputs
int greenLED = 4;
int redLED = 5;
int buzzer = 6;
int fan = 7;       // DC Fan already connected
int relayPin = 8;  // New relay connection

// Thresholds
int safeLow = 1;
int fanThreshold = 200;
int alarmThreshold = 300;

void setup() {
  Serial.begin(9600);

  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(fan, OUTPUT);
  pinMode(relayPin, OUTPUT);
}

void loop() {
  int gas = analogRead(gasPin);
  Serial.println(gas);

  // Reset indicators
  digitalWrite(greenLED, LOW);
  digitalWrite(redLED, LOW);
  digitalWrite(buzzer, LOW);

  // Safe range: 100 - 300
  if (gas >= safeLow && gas <= alarmThreshold) {
    digitalWrite(greenLED, HIGH);
  }  

  // Alarm mode > 300
  if (gas > alarmThreshold) {
    digitalWrite(redLED, HIGH);
    digitalWrite(buzzer, HIGH);
  }

  delay(500);
}
