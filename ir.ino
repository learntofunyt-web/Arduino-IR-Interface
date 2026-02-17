// IR Sensor and LED Interface Code
// Board: Arduino Uno

int irSensor = 2;     // IR sensor connected to pin 2
int ledPin = 13;      // LED connected to pin 13
int sensorValue = 0;

void setup() {
  pinMode(irSensor, INPUT);   // Set IR sensor pin as input
  pinMode(ledPin, OUTPUT);    // Set LED pin as output
  Serial.begin(9600);         // Start Serial Monitor
}

void loop() {
  sensorValue = digitalRead(irSensor);  // Read IR sensor value
  Serial.println(sensorValue);          // Print value in Serial Monitor
  
  if (sensorValue == LOW) {   // LOW means obstacle detected (for most modules)
    digitalWrite(ledPin, HIGH);  // Turn LED ON
  } 
  else {
    digitalWrite(ledPin, LOW);   // Turn LED OFF
  }
}
