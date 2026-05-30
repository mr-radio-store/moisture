/*
Soil Moisture Sensor 

Wire Connections:
1. Sensor Pin	Connect To
VCC	5V on Arduino
GND	GND on Arduino
A0 (AOUT)	A0 on Arduino

***
Expected Result 
Moisture Level: 430
Soil is dry!
Moisture Level: 660
Soil is moist.
***

*/

#define sensorPin A0  // Analog pin where the sensor's output is connected
#define ledPin 13     // Pin connected to an LED (optional, to indicate moisture level)

void setup() {
  pinMode(ledPin, OUTPUT);   // Set LED pin as output
  Serial.begin(9600);        // Start serial communication at 9600 baud
}

void loop() {
  int moistureValue = analogRead(sensorPin);  // Read the analog value from the sensor
  
  // Print the moisture value to the serial monitor
  Serial.print("Moisture Level: ");
  Serial.println(moistureValue);
  
  // If the moisture value is below a certain threshold, the soil is dry
  if (moistureValue < 500) {  // Adjust the threshold as needed (typically < 500 for dry)
    digitalWrite(ledPin, HIGH);  // Turn on the LED to indicate dry soil
    Serial.println("Soil is dry!");
  } else {
    digitalWrite(ledPin, LOW);  // Turn off the LED to indicate moist soil
    Serial.println("Soil is moist.");
  }
  
  delay(1000);  // Wait for 1 second before reading again
}

