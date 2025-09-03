#include <Arduino.h>
#include <Wire.h>               // Library to communicate with I2C devices

void setup() {

  // Beginning serial communication
  Wire.begin();
  Serial.begin(9600);
  while(!Serial);
  Serial.print("Beginning Scan");

}

void loop() {
  // Unsigned 1 byte variables
  uint8_t error, address;
  // Variable to sum when found address
  int nDevices = 0;

  // Loop to iterate over the addresses availables (between 0 and 127)
  for (address = 1; address < 126; address++) {
    // Begins queueing up a transmission
    Wire.beginTransmission(address);
    // Transmit the bytes that have been queued and end the transmission
    error = Wire.endTransmission();
    // Delay time to be possible to see the result on the Serial monitor
    delay(1000);

    // Condition error, 2 meaning the address was not found
    if (error == 2) {
      Serial.println();
      // Print the address transmitted
      Serial.print("Address: ");
      Serial.println(address, HEX);
      // Print the error given
      Serial.print("Error: ");
      Serial.println(error);
      // Message when error remains 2, meaning received NACK on transmit of address.
      Serial.println("Address not found yet!");

    } else if (error == 0) {
      Serial.println();
      // Print the address transmitted
      Serial.print("Address: ");
      Serial.println(address, HEX);
      // Print the error given
      Serial.print("Error: ");
      Serial.println(error);
      // Message when Success!!!!! 
      Serial.println("ADDRESS FOUND!");
    }
    
  }

}



