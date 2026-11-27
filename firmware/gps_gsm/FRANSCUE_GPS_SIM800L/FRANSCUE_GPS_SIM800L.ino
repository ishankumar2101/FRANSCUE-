#include <TinyGPSPlus.h>

TinyGPSPlus gps;

// GPS connections (your previous working pins)
#define GPS_RX 5
#define GPS_TX 4

// SIM800L connections
#define SIM_RX 6
#define SIM_TX 7

#define PHONE_NUMBER "+91XXXXXXXXXX"

HardwareSerial GPS(1);
HardwareSerial SIM(0);

unsigned long lastSMS = 0;
const unsigned long SMS_INTERVAL = 60000;

bool networkReady = false;

void setup() {
  Serial.begin(115200);
  delay(1500);

  GPS.begin(9600, SERIAL_8N1, GPS_RX, GPS_TX);

  // SIM800L UART
  SIM.begin(9600, SERIAL_8N1, SIM_RX, SIM_TX);

  Serial.println("FRANSCUE SYSTEM STARTING");

  delay(3000);

  SIM.println("AT");
  delay(1000);

  Serial.println("Checking SIM800L...");
  readSIM();

  SIM.println("AT+CMGF=1");
  delay(1000);

  SIM.println("AT+CREG?");
  delay(1000);
  readSIM();

  Serial.println("FRANSCUE READY");
}

void loop() {

  while (GPS.available()) {
    gps.encode(GPS.read());
  }

  while (SIM.available()) {
    Serial.write(SIM.read());
  }

  if (gps.location.isValid() &&
      gps.location.age() < 5000) {

    Serial.println("\nGPS FIX AVAILABLE");

    Serial.print("Latitude: ");
    Serial.println(gps.location.lat(), 6);

    Serial.print("Longitude: ");
    Serial.println(gps.location.lng(), 6);

    if (millis() - lastSMS >= SMS_INTERVAL) {
      sendLocationSMS();
      lastSMS = millis();
    }
  }

  delay(100);
}

void readSIM() {
  unsigned long start = millis();

  while (millis() - start < 1500) {
    while (SIM.available()) {
      Serial.write(SIM.read());
    }
  }
}

void sendLocationSMS() {

  Serial.println("Sending FRANSCUE location...");

  String message = "FRANSCUE LOCATION\n";

  message += "Latitude: ";
  message += String(gps.location.lat(), 6);

  message += "\nLongitude: ";
  message += String(gps.location.lng(), 6);

  message += "\nGoogle Maps:\nhttps://www.google.com/maps?q=";
  message += String(gps.location.lat(), 6);
  message += ",";
  message += String(gps.location.lng(), 6);

  SIM.println("AT+CMGF=1");
  delay(1000);

  SIM.print("AT+CMGS=\"");
  SIM.print(PHONE_NUMBER);
  SIM.println("\"");

  delay(1500);

  SIM.print(message);
  SIM.write(26);

  delay(5000);

  Serial.println("SMS COMMAND SENT");
}
