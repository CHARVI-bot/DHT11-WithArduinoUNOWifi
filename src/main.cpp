#include <Arduino.h>
#include <DHT.h>
#define DHTPIN 2      //DHT11 connected to 2
#define DHTTYPE DHT11 //Sensor Type
DHT dht(DHTPIN, DHTTYPE);
void setup() {
    Serial.begin(9600);
    dht.begin();
    Serial.println("DHT11 Sensor Initialized");
}

void loop() {
    float humidity = dht.readHumidity();
    float temperature = dht.readTemperature();   //Celsius
    if (isnan(humidity)|| isnan(temperature))
    {
        Serial.println("Failed to read from DHT sensor!");
        delay(2000);
        return;
    }
    Serial.print("Humidity: ");
    Serial.println(humidity);
    Serial.print(" % | ");
    Serial.print("Temperature: ");
    Serial.println(temperature);
    Serial.print(" C ");
    delay(1000);

}