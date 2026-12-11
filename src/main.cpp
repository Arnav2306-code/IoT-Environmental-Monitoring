#include <Arduino.h>
#include <WiFi.h>
#include <HTTPClient.h>
#include "DHTesp.h"
#include "secrets.h"

// Sensor pins
#define DHT_PIN 22
#define LDR_PIN 34

// Wi-Fi credentials for Wokwi
const char* ssid = WIFI_SSID;
const char* password = WIFI_PASSWORD;

// ThingSpeak API key
const char* apiKey = THINGSPEAK_WRITE_API_KEY;

// DHT sensor object
DHTesp dhtSensor;

void setup() {
  Serial.begin(115200);
  delay(1000);

  // Initialize sensors
  dhtSensor.setup(DHT_PIN, DHTesp::DHT22);
  analogReadResolution(12);

  Serial.println();
  Serial.println("ESP32 Environmental Monitoring System");

  // Connect to Wi-Fi
  Serial.println("Connecting to WiFi...");

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.println("WiFi Connected!");

  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  delay(2000);
}

void loop() {

  Serial.println();
  Serial.println("Starting next sensor reading...");

  // Read DHT22 sensor
  TempAndHumidity data = dhtSensor.getTempAndHumidity();

  // Read LDR sensor
  int lightValue = analogRead(LDR_PIN);

  // Display sensor readings
  if (isnan(data.temperature) || isnan(data.humidity)) {
    Serial.println("DHT22 sensor error!");
    delay(20000);
    return;
  }

  Serial.println("Sensor Readings:");

  Serial.print("Temperature: ");
  Serial.print(data.temperature);
  Serial.println(" C");

  Serial.print("Humidity: ");
  Serial.print(data.humidity);
  Serial.println(" %");

  Serial.print("Light ADC: ");
  Serial.println(lightValue);

  // Upload data to ThingSpeak
  if (WiFi.status() == WL_CONNECTED) {

    // Declare HTTP client
    HTTPClient http;

    // Construct ThingSpeak URL
    String url = "http://api.thingspeak.com/update?api_key=";
    url += apiKey;
    url += "&field1=" + String(data.temperature);
    url += "&field2=" + String(data.humidity);
    url += "&field3=" + String(lightValue);

    // Start HTTP request
    http.begin(url);

    Serial.println("Uploading data to ThingSpeak...");

    int httpCode = http.GET();

    Serial.print("HTTP Status: ");
    Serial.println(httpCode);

    if (httpCode > 0) {
      String response = http.getString();

      Serial.print("ThingSpeak Response: ");
      Serial.println(response);

      int entryID = response.toInt();

      if (entryID > 0) {
        Serial.print("Successful upload! Entry ID: ");
        Serial.println(entryID);
      } else {
        Serial.println("Upload not accepted by ThingSpeak.");
      }

    } else {
      Serial.print("HTTP request failed: ");
      Serial.println(http.errorToString(httpCode));
    }

    // Close HTTP connection
    http.end();

  } else {
    Serial.println("WiFi disconnected!");
  }

  Serial.println("-----------------------------");

  // Wait 20 seconds before next upload
  delay(20000);
}
