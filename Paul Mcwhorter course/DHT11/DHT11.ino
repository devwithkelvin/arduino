#include <DHT.h>

#define DHTPIN 9
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);
float humidity;
float temperature;
void setup() {
  Serial.begin(9600);
  dht.begin();
  Serial.println("DHT sensor intialization compolete");
}

void loop() {
  delay(200);
  humidity = dht.readHumidity();
  temperature = dht.readTemperature();  //in degress celcius
  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("check wiring. no readind from the sensor!");
    return;
  }
  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.print("%  |  Temperature: ");
  Serial.print(temperature);
  Serial.println("°C");
}
//this code requires a DHT library installed to run