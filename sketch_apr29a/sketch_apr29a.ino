#include <WiFi.h>

#define LED 2
#define WIFISSID "WiFi Name"
#define PASSWORD "WiFi Password"
void setup() {
    Serial.begin(9600);
    pinMode(LED, OUTPUT);

    Serial.print("\n\nConnecting to ");
    Serial.println(WIFISSID);

    WiFi.begin(WIFISSID, PASSWORD);

    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }

    Serial.println("\nWiFi connected. IP address: ");
    Serial.println(WiFi.localIP());
}

void loop() {
    digitalWrite(LED, HIGH);   // turn the LED on (HIGH is the voltage level)
    Serial.println("HIGH");
    delay(500);                // wait for half a second

    digitalWrite(LED, LOW);    // turn the LED off by making the voltage LOW
    Serial.println("LOW");
    delay(500);
}
