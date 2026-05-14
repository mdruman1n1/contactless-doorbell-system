// Contactless Doorbell using IR and PIR Sensors

int irPin = 2;       // IR sensor output pin
int pirPin = 3;      // PIR sensor output pin
int buzzerPin = 9;   // Buzzer connected to digital pin 9
int ledPin = 13;     // LED connected to digital pin 13

void setup() {
  // Set up input and output pins
  pinMode(irPin, INPUT);
  pinMode(pirPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
  
  // Initialize Serial Monitor (optional)
  Serial.begin(9600);
  Serial.println("Contactless Doorbell System Initialized");
}

void loop() {
  // Read sensor states
  int irState = digitalRead(irPin);
  int pirState = digitalRead(pirPin);

  // Display sensor status on Serial Monitor
  Serial.print("IR Sensor: ");
  Serial.print(irState);
  Serial.print(" | PIR Sensor: ");
  Serial.println(pirState);

  // If any sensor detects motion, activate buzzer and LED
  if (irState == HIGH || pirState == HIGH) {
    digitalWrite(buzzerPin, HIGH);
    digitalWrite(ledPin, HIGH);
    Serial.println("Motion Detected! Doorbell Ringing...");
    delay(1500); // Keep buzzer and LED ON for 1.5 seconds
    digitalWrite(buzzerPin, LOW);
    digitalWrite(ledPin, LOW);
    Serial.println("System Reset and Ready...");
  }
}

