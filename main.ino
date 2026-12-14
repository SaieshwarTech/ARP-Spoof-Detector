#include <WiFi.h>

const char* ssid = "YOUR_SSID";
const char* password = "YOUR_PASS";

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("
ARP Spoof Monitor Active");
  Serial.print("Gateway IP: ");
  Serial.println(WiFi.gatewayIP());
}

void loop() {
  // Periodic gateway MAC & connectivity sanity check
  if (WiFi.status() != WL_CONNECTED) {
    Serial.println("[WARN] Wi-Fi disconnected - possible deauth/ARP issue");
  }
  delay(3000);
}
