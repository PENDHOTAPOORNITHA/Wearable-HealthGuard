/*
 * Project: Wearable HealthGuard
 * Description: Sensor-based wearable safety monitoring
 *              with GSM emergency communication.
 * Microcontroller: Arduino Uno
 * Language: Embedded C/C++
 */

#include <SoftwareSerial.h>

// GSM communication pins
// D0 and D1 may conflict with hardware Serial.
SoftwareSerial gsmSerial(0, 1);

// Sensor pin configuration
const int vibrationPin = 7;
const int heartbeatPin = A3;
const int piezoPin = A1;
const int smokePin = A0;

// Vibration detection state
bool vibrationDetected = false;

// Configure an authorized recipient locally.
const char* phoneNumber = "YOUR_PHONE_NUMBER";

// System initialization
void setup() {
    Serial.begin(9600);
    gsmSerial.begin(9600);

    pinMode(vibrationPin, INPUT);
    pinMode(heartbeatPin, INPUT);
    pinMode(piezoPin, INPUT);
    pinMode(smokePin, INPUT);

    initializeGSM();
}

// Main monitoring loop
void loop() {

    // Read sensor values
    int heartbeatValue = analogRead(heartbeatPin);
    int piezoValue = analogRead(piezoPin);
    int smokeValue = analogRead(smokePin);

    // Display sensor readings
    Serial.print("Heartbeat: ");
    Serial.print(heartbeatValue);

    Serial.print("\tPiezo: ");
    Serial.print(piezoValue);

    Serial.print("\tSmoke: ");
    Serial.println(smokeValue);

    // Detect physical disturbances
    if (digitalRead(vibrationPin) == HIGH) {

        if (!vibrationDetected) {

            Serial.println("Vibration detected!");

            // Initiate emergency communication
            if (makeCall(phoneNumber)) {
                Serial.println("Call initiated successfully.");
            } else {
                Serial.println("Failed to initiate call.");
            }

            vibrationDetected = true;
        }

    } else {
        vibrationDetected = false;
    }

    delay(1000);
}

// Initialize GSM module
void initializeGSM() {

    delay(1000);

    gsmSerial.println("AT");
    delay(1000);

    gsmSerial.println("AT+CMGF=1");
    delay(1000);

    if (gsmSerial.find("OK")) {
        Serial.println("GSM module initialized.");
    } else {
        Serial.println("GSM module initialization failed.");
    }
}

// SMS communication utility
// Available for future alert integration.
bool sendSMS(const char* number, const char* message) {

    gsmSerial.println("AT+CMGF=1");
    delay(100);

    gsmSerial.print("AT+CMGS=\"");
    gsmSerial.print(number);
    gsmSerial.println("\"");

    delay(100);

    gsmSerial.print(message);
    delay(100);

    // CTRL+Z: Submit SMS
    gsmSerial.write(26);
    delay(100);

    unsigned long timeout = millis();

    while ((millis() - timeout) < 10000) {

        if (gsmSerial.available()) {

            String response = gsmSerial.readString();

            if (response.indexOf("OK") != -1) {
                return true;
            }

            if (response.indexOf("ERROR") != -1) {
                return false;
            }
        }
    }

    return false;
}

// GSM emergency phone call
bool makeCall(const char* number) {

    // Avoid dialing an unconfigured placeholder.
    if (strcmp(number, "YOUR_PHONE_NUMBER") == 0) {
        Serial.println("Recipient number not configured.");
        return false;
    }

    gsmSerial.print("ATD");
    gsmSerial.print(number);
    gsmSerial.println(";");

    // Wait before ending the call
    delay(30000);

    gsmSerial.println("ATH");

    unsigned long timeout = millis();

    while ((millis() - timeout) < 10000) {

        if (gsmSerial.available()) {

            String response = gsmSerial.readString();

            if (response.indexOf("OK") != -1 ||
                response.indexOf("NO CARRIER") != -1) {
                return true;
            }

            if (response.indexOf("ERROR") != -1) {
                return false;
            }
        }
    }

    return false;
}
