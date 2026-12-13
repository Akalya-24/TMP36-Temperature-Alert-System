
const int sensorPin = A0;
const int ledPin = 13;

float temperature;
float voltage;
int sensorValue;

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  Serial.println("TMP36 Temperature Alert System");
}

void loop() {
  sensorValue = analogRead(sensorPin);
  voltage = sensorValue * (5.0 / 1023.0);
  temperature = (voltage - 0.5) * 100.0;

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  if (temperature > 30.0) {
    digitalWrite(ledPin, HIGH);
    Serial.println("WARNING! HIGH TEMPERATURE");
  } else {
    digitalWrite(ledPin, LOW);
    Serial.println("Temperature Normal");
  }

  Serial.println("--------------------");
  delay(1000);
}
