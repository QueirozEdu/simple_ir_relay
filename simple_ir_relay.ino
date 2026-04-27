#include <IRremote.hpp> // Include the newer version 3.0+ library

#define IR_RECEIVE_PIN 2 // Connect the Signal pin of the IR receiver to D2
#define RELAY_PIN 6

boolean relay_state = false;

void setup() {
    Serial.begin(9600); // Higher baud rate is recommended for IR debugging
    // Start the receiver with optional LED feedback on the built-in LED (pin 13)
    IrReceiver.begin(IR_RECEIVE_PIN, ENABLE_LED_FEEDBACK); 
    pinMode(RELAY_PIN, OUTPUT);
    digitalWrite(RELAY_PIN, HIGH);

}

void loop() {
    // Check if a signal has been received and decoded
    if (IrReceiver.decode()) {
        // Print essential data in a short format
        IrReceiver.printIRResultShort(&Serial);

        // int16_t command = IrReceiver.decodedIRData.command;
        // Serial.print(F("Command received: 0x"));
        // Serial.println(command, HEX);
        
        
        // Access specific data:
        // IrReceiver.decodedIRData.command -> The key code
        // IrReceiver.decodedIRData.address -> The device address

        if(IrReceiver.decodedIRData.decodedRawData == 3108437760) {
          relay_state = !relay_state;
          digitalWrite(RELAY_PIN, relay_state);
          Serial.println(!relay_state);
          (relay_state)? Serial.println("Desligado") : Serial.println("Ligado");
        }


        delay(500);
        IrReceiver.resume(); // Enable receiving of the next value
    }
    delay(100);
}