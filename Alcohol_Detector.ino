// Pin Definitions
int mq3AnalogPin = A0; // MQ-3 sensor connected to analog pin A0
int buzzerPin = 2; // Buzzer connected to digital pin D2
int ledPin = 3; // LED connected to digital pin D3
int threshold = 300; // Alcohol detection threshold

void setup() {
pinMode(buzzerPin, OUTPUT); // Set buzzer pin as output
pinMode(ledPin, OUTPUT); // Set LED pin as output
Serial.begin(9600); // Initialize serial communication for debugging
}

void loop() {
int sensorValue = analogRead(mq3AnalogPin); // Read MQ-3 sensor value
Serial.println(sensorValue); // Print sensor value to serial monitor

// Check if the alcohol concentration exceeds the threshold
if (sensorValue > threshold) {
digitalWrite(buzzerPin, HIGH); // Turn on buzzer
digitalWrite(ledPin, HIGH); // Turn on LED
} else {
digitalWrite(buzzerPin, LOW); // Turn off buzzer
digitalWrite(ledPin, LOW); // Turn off LED
}

delay(1000); // Wait for 1 second before next reading
}