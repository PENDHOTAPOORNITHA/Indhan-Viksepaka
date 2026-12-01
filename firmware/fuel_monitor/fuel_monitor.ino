/*
 * Project: Indhan Viksepaka
 * Description: Intelligent fuel weight monitoring
 *              with LCD visualization and GSM alerts.
 * Microcontroller: Arduino Uno
 * Language: Embedded C/C++
 */

#include <HX711.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <SoftwareSerial.h>
#include <string.h>

// HX711 pin configuration
const int LOADCELL_DOUT_PIN = 3;
const int LOADCELL_SCK_PIN = 2;

// Initialize load cell interface
HX711 scale;

// Initialize 16x2 I2C LCD
LiquidCrystal_I2C lcd(0x27, 16, 2);

// GSM communication pins (RX, TX)
SoftwareSerial gsm(9, 8);

// Original load cell calibration factor
float calibration_factor = 0.000081;

// Configure an authorized recipient locally
const char* phoneNumber = "YOUR_PHONE_NUMBER";

// System initialization
void setup() {

    Serial.begin(9600);
    gsm.begin(9600);

    // Initialize load cell
    scale.begin(LOADCELL_DOUT_PIN, LOADCELL_SCK_PIN);

    // Apply calibration factor
    scale.set_scale(calibration_factor);

    // Establish zero-weight baseline
    scale.tare();

    // Initialize LCD display
    lcd.init();
    lcd.backlight();

    lcd.setCursor(0, 0);
    lcd.print("Place weight");

    // Check GSM communication
    checkGSM();
}

// Main monitoring loop
void loop() {

    // Obtain average of 10 weight readings
    float weight = scale.get_units(10);

    // Display weight on Serial Monitor
    Serial.print("Weight: ");
    Serial.println(weight);

    // Clear previous LCD reading
    lcd.setCursor(0, 1);
    lcd.print("                ");

    // Display current weight
    lcd.setCursor(0, 1);
    lcd.print("Weight: ");
    lcd.print(weight);
    lcd.print(" g");

    // Send SMS when positive weight is detected
    if (weight > 0) {
        sendSMS(weight);
    }

    delay(500);
}

// Check GSM module communication
void checkGSM() {

    gsm.print("AT\r");
    delay(100);

    while (gsm.available()) {
        Serial.write(gsm.read());
    }
}

// Send weight notification through GSM
void sendSMS(float weight) {

    // Prevent sending messages to an unconfigured number
    if (strcmp(phoneNumber, "YOUR_PHONE_NUMBER") == 0) {
        Serial.println("Recipient number not configured.");
        return;
    }

    // Configure SMS text mode
    gsm.print("AT+CMGF=1\r");
    delay(100);

    // Specify recipient phone number
    gsm.print("AT+CMGS=\"");
    gsm.print(phoneNumber);
    gsm.print("\"\r");

    delay(100);

    // Compose SMS notification
    gsm.print("Weight detected: ");
    gsm.print(weight);
    gsm.print(" grams");

    delay(100);

    // CTRL+Z: Submit SMS
    gsm.write(26);

    delay(1000);
}
