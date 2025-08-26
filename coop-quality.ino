#include <DHT.h>

#define DHTPIN 2       // pin data sensor DHT11
#define DHTTYPE DHT11  // tipe sensor DHT11

#define LED_MERAH 3
#define LED_KUNING 4
#define LED_HIJAU 5

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  pinMode(LED_MERAH, OUTPUT);
  pinMode(LED_KUNING, OUTPUT);
  pinMode(LED_HIJAU, OUTPUT);

  dht.begin();
  Serial.begin(9600);
}

void loop() {
  float suhu = dht.readTemperature();     // suhu dalam °C
  float kelembaban = dht.readHumidity();  // kelembaban dalam %

  // cek apakah sensor gagal membaca
  if (isnan(suhu) || isnan(kelembaban)) {
    Serial.println("Gagal membaca sensor DHT11!");
    return;
  }

  Serial.print("Suhu: ");
  Serial.print(suhu);
  Serial.print(" °C  |  Kelembaban: ");
  Serial.print(kelembaban);
  Serial.println(" %");

  // reset LED
  digitalWrite(LED_MERAH, LOW);
  digitalWrite(LED_KUNING, LOW);
  digitalWrite(LED_HIJAU, LOW);

  // logika indikator kenyamanan
  if (suhu < 27) {
    digitalWrite(LED_MERAH, HIGH);   // terlalu dingin
  } 
  else if (kelembaban > 80) {
    digitalWrite(LED_KUNING, HIGH);  // terlalu lembab
  } 
  else {
    digitalWrite(LED_HIJAU, HIGH);   // kondisi optimal
  }

  delay(2000); // jeda pembacaan sensor
}
