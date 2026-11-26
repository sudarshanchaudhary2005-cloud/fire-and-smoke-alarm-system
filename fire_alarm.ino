/*
 * Fire and Smoke Alarm System
 * Monitors analog flame and smoke sensors and triggers a buzzer + serial alerts
 * when sensor readings cross calibrated thresholds.
 */

#define FIRE_SENSOR   A0    // PA0 - Flame sensor analog output
#define SMOKE_SENSOR  A1    // PA1 - Smoke sensor (e.g., MQ-2) analog output
#define BUZZER_PIN    PC13  // Active buzzer output pin (STM32)

// Sensor calibration thresholds
const int FIRE_THRESHOLD  = 300;  // Lower value indicates flame detected
const int SMOKE_THRESHOLD = 520;  // Higher value indicates smoke detected

void setup() {
  Serial.begin(9600);

  pinMode(FIRE_SENSOR, INPUT);
  pinMode(SMOKE_SENSOR, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(BUZZER_PIN, LOW);
}

void loop() {
  int fireValue  = analogRead(FIRE_SENSOR);
  int smokeValue = analogRead(SMOKE_SENSOR);

  bool fireDetected  = (fireValue < FIRE_THRESHOLD);
  bool smokeDetected = (smokeValue > SMOKE_THRESHOLD);

  // Print raw sensor readings to Serial Monitor
  Serial.print("Fire Value: ");
  Serial.print(fireValue);
  Serial.print("    Smoke Value: ");
  Serial.println(smokeValue);

  // Evaluate alert conditions and control buzzer
  if (fireDetected && smokeDetected) {
    Serial.println("ALERT: Fire AND Smoke Detected!");
    digitalWrite(BUZZER_PIN, HIGH);
  } else if (fireDetected) {
    Serial.println("ALERT: Fire Detected!");
    digitalWrite(BUZZER_PIN, HIGH);
  } else if (smokeDetected) {
    Serial.println("ALERT: Smoke Detected!");
    digitalWrite(BUZZER_PIN, HIGH);
  } else {
    Serial.println("System is OK");
    digitalWrite(BUZZER_PIN, LOW);
  }

  Serial.println("--------------------------");
  delay(500);
}
