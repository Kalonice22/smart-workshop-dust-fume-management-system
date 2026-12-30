/*
 * Smart Workshop Dust & Fume Management System
 * ESP32 Prototype
 */

const int currentSensor = 34;
const int gasSensor = 35;
const int dustSensor = 32;

const int dustCollector = 26;
const int exhaustFan = 27;
const int warningLED = 25;
const int buzzer = 33;

// Example thresholds: calibrate for your sensors
const int currentThreshold = 200;
const int gasThreshold = 1800;
const int dustThreshold = 1800;

const unsigned long shutdownDelay = 20000;

unsigned long lastSawDetected = 0;
bool sawWasActive = false;

void setup() {
  Serial.begin(115200);

  pinMode(currentSensor, INPUT);
  pinMode(gasSensor, INPUT);
  pinMode(dustSensor, INPUT);

  pinMode(dustCollector, OUTPUT);
  pinMode(exhaustFan, OUTPUT);
  pinMode(warningLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  digitalWrite(dustCollector, LOW);
  digitalWrite(exhaustFan, LOW);
  digitalWrite(warningLED, LOW);
  digitalWrite(buzzer, LOW);

  Serial.println("Smart Workshop System Started");
}

void loop() {
  int currentValue = analogRead(currentSensor);
  int gasValue = analogRead(gasSensor);
  int dustValue = analogRead(dustSensor);

  bool sawActive = currentValue > currentThreshold;
  bool pollutedAir =
      gasValue > gasThreshold || dustValue > dustThreshold;

  // Detect workshop equipment activity
  if (sawActive) {
    lastSawDetected = millis();
    sawWasActive = true;
  }

  // Keep collector running for 20 seconds
  if (sawWasActive &&
      millis() - lastSawDetected >= shutdownDelay) {
    sawWasActive = false;
  }

  digitalWrite(dustCollector, sawWasActive ? HIGH : LOW);

  // Automatic ventilation and warning system
  digitalWrite(exhaustFan, pollutedAir ? HIGH : LOW);
  digitalWrite(warningLED, pollutedAir ? HIGH : LOW);
  digitalWrite(buzzer, pollutedAir ? HIGH : LOW);

  // Display readings in Serial Monitor
  Serial.println("--------------------------");
  Serial.print("Current Sensor: ");
  Serial.println(currentValue);

  Serial.print("Gas Sensor: ");
  Serial.println(gasValue);

  Serial.print("Dust Sensor: ");
  Serial.println(dustValue);

  Serial.print("Dust Collector: ");
  Serial.println(sawWasActive ? "ON" : "OFF");

  Serial.print("Exhaust Fan: ");
  Serial.println(pollutedAir ? "ON" : "OFF");

  Serial.println(pollutedAir ?
                 "WARNING: Air quality alert" :
                 "Status: Below prototype thresholds");

  delay(500);
}
