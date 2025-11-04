/*
 * PZEM-004T Energy Monitor with Arduino Nano
 * 
 * Connections:
 * PZEM-004T -> Arduino Nano
 * VCC (5V)  -> 5V
 * GND       -> GND
 * TX        -> Pin 2 (RX via SoftwareSerial)
 * RX        -> Pin 3 (TX via SoftwareSerial)
 * 
 * Library Required: PZEM004Tv30 by Jakub Mandula
 * Install via: Tools -> Manage Libraries -> Search "PZEM004Tv30"
 */

#include <PZEM004Tv30.h>
#include <SoftwareSerial.h>

// Software Serial pins (RX, TX)
SoftwareSerial pzemSerial(2, 3);
PZEM004Tv30 pzem(pzemSerial);

void setup() {
  // Initialize Serial for communication with computer
  Serial.begin(9600);
  
  // Wait for serial port to connect
  while (!Serial) {
    ; // Wait for serial port to connect (needed for native USB)
  }
  
  Serial.println("PZEM-004T Energy Monitor");
  Serial.println("========================");
  Serial.println();
  
  delay(1000);
}

void loop() {
  // Read values from PZEM sensor
  float voltage = pzem.voltage();
  float current = pzem.current();
  float power = pzem.power();
  float energy = pzem.energy();
  float frequency = pzem.frequency();
  float pf = pzem.pf();
  
  // Check if reading was successful
  if (isnan(voltage)) {
    Serial.println("ERROR:Error reading voltage");
  } else {
    // Send data in JSON-like format for easy parsing
    Serial.print("DATA:{");
    Serial.print("\"voltage\":");
    Serial.print(voltage, 2);
    Serial.print(",\"current\":");
    Serial.print(current, 3);
    Serial.print(",\"power\":");
    Serial.print(power, 2);
    Serial.print(",\"energy\":");
    Serial.print(energy, 3);
    Serial.print(",\"frequency\":");
    Serial.print(frequency, 1);
    Serial.print(",\"pf\":");
    Serial.print(pf, 2);
    Serial.println("}");
  }
  
  // Update every 1 second
  delay(1000);
}
