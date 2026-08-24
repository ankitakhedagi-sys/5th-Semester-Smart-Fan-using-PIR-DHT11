#include <DHT.h>

#define DHT_PIN 2
#define DHT_TYPE DHT11
#define PIR_PIN 3
#define FAN_PIN 9

DHT dht(DHT_PIN, DHT_TYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();

  pinMode(PIR_PIN, INPUT);
  pinMode(FAN_PIN, OUTPUT);

  analogWrite(FAN_PIN, 0);
  Serial.println("Smart Fan System Ready");
}

void loop() {
  float temperature = dht.readTemperature();
  bool motion = digitalRead(PIR_PIN);

  if (isnan(temperature)) {
    Serial.println("DHT11 reading failed.");
    analogWrite(FAN_PIN, 0);
    delay(1000);
    return;
  }

  int fanSpeed = 0;

  if (motion) {
    if (temperature >= 35) {
      fanSpeed = 255;
    } else if (temperature >= 30) {
      fanSpeed = 200;
    } else if (temperature >= 25) {
      fanSpeed = 140;
    } else {
      fanSpeed = 80;
    }
  }

  analogWrite(FAN_PIN, fanSpeed);

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.print(" C | Motion: ");
  Serial.print(motion ? "Detected" : "Not detected");
  Serial.print(" | Fan PWM: ");
  Serial.println(fanSpeed);

  delay(1000);
}
