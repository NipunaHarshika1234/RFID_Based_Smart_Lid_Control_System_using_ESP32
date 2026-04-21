#include <SPI.h>
#include <MFRC522.h>
#include <Servo.h>

// RFID pins
#define SS_PIN 10
#define RST_PIN 9

// Output devices
#define LED_PIN 5
#define BUZZER_PIN 6
#define SERVO_PIN 3

MFRC522 rfid(SS_PIN, RST_PIN);
Servo lidServo;

void setup() {
  Serial.begin(9600);
  SPI.begin();
  rfid.PCD_Init();

  lidServo.attach(SERVO_PIN);
  lidServo.write(0); // Start closed

  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(LED_PIN, LOW);
  digitalWrite(BUZZER_PIN, LOW);

  Serial.println("Tap any RFID card to open lid...");
}

void loop() {
  // Wait for a card to be present and read it
  if (!rfid.PICC_IsNewCardPresent() || !rfid.PICC_ReadCardSerial()) {
    return;
  }

  // Print UID for debugging
  Serial.print("Card UID: ");
  for (byte i = 0; i < rfid.uid.size; i++) {
    Serial.print(rfid.uid.uidByte[i], HEX);
    Serial.print(" ");
  }
  Serial.println();

  // Action when card is detected
  digitalWrite(LED_PIN, HIGH);
  tone(BUZZER_PIN, 1000, 200); // Short beep

  lidServo.write(90); // Open lid
  delay(3000);        // Keep open for 3 seconds

  lidServo.write(0);  // Close lid
  digitalWrite(LED_PIN, LOW);

  // Reset RFID reader so it can detect again
  rfid.PICC_HaltA();
  rfid.PCD_StopCrypto1();

  delay(500); // Small pause for stable re-tap detection
}
