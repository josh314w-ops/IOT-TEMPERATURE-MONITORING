#include "DHTesp.h"

#define DHT_PIN 15
#define LED_PIN 2
#define TEMP_THRESHOLD 30

DHTesp dht;

void setup(void)
{
    Serial.begin(115200);

    dht.setup(DHT_PIN, DHTesp::DHT22);

    pinMode(LED_PIN, OUTPUT);

    digitalWrite(LED_PIN, LOW);
}

void loop(void)
{
    TempAndHumidity sensorData;

    sensorData = dht.getTempAndHumidity();

    Serial.print("Temperature = ");
    Serial.print(sensorData.temperature);
    Serial.println(" C");

    if(sensorData.temperature > TEMP_THRESHOLD)
    {
        digitalWrite(LED_PIN, HIGH);

        Serial.println("WARNING: HIGH TEMPERATURE");
    }
    else
    {
        digitalWrite(LED_PIN, LOW);

        Serial.println("Temperature Normal");
    }

    delay(2000);
}