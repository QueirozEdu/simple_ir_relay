📡 IR Remote Controlled Relay

This project demonstrates how to use an infrared (IR) remote control to toggle a relay using an Arduino board. It leverages the IRremote library (version 3.0 or newer) to decode incoming IR signals.

🚀 Features
Reads IR signals from a remote control
Matches a specific command value
Toggles a relay ON/OFF when the expected command is received
Outputs debug information via Serial Monitor
🧰 Hardware Requirements
Arduino board (e.g., Uno, Nano, etc.)
IR receiver module
IR remote control
Relay module
Jumper wires
🔌 Wiring
Component Arduino Pin
IR Receiver OUT D2
Relay IN D6
VCC / GND 5V / GND

⚠️ Ensure your relay module is compatible with Arduino voltage levels.

📦 Dependencies
IRremote Library (v3.0+)

Install via Arduino IDE:

Sketch → Include Library → Manage Libraries → Search "IRremote"
⚙️ How It Works
The IR receiver listens for incoming signals.
When a signal is detected, it is decoded using the IRremote library.

The decoded raw data is compared to a predefined value:

3108437760
If the value matches:
The relay state is toggled
The new state is written to the relay pin
Status is printed to the Serial Monitor
▶️ Usage
Upload the code to your Arduino.
Open the Serial Monitor (baud rate: 9600).
Press buttons on your IR remote.
When the correct button is pressed, the relay will toggle.
🧪 Debugging

The following line prints a short summary of received IR signals:

IrReceiver.printIRResultShort(&Serial);

To identify your remote's command value, uncomment:

// int16_t command = IrReceiver.decodedIRData.command;
// Serial.print(F("Command received: 0x"));
// Serial.println(command, HEX);
🔄 Behavior Details
The relay starts in the OFF state (HIGH, depending on module logic).
Each valid IR command toggles the relay state.
A small delay is added to prevent multiple triggers from a single press.
⚠️ Notes
The value 3108437760 is specific to a particular remote/button.
You will likely need to replace it with your own IR code.
Some relay modules are active LOW, meaning:
LOW → ON
HIGH → OFF

📄 License

This project is open-source and free to use for educational and personal purposes.
