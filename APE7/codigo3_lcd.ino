// APE 7 - Código 3: texto en la pantalla por I2C (adaptado a nuestra OLED)
// La guía usa una LCD 16x2 con adaptador PCF8574. Nuestro grupo tiene una OLED
// SSD1306 de 0,96" (128x64, I2C), la misma del APE 5-6, así que se usa la
// librería Adafruit SSD1306 (con Adafruit GFX) en lugar de LiquidCrystal I2C.
// Placa: DOIT ESP32 DEVKIT V1 | Paquete esp32 de Espressif 3.x
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define PIN_SDA 21
#define PIN_SCL 22
#define DIR_OLED 0x3C   // cámbienla por la dirección que mostró el Código 2

Adafruit_SSD1306 oled(128, 64, &Wire, -1);   // ancho, alto, bus I2C, sin pin de reset
int contador = 0;

void setup() {
  Serial.begin(115200);
  delay(500);
  Wire.begin(PIN_SDA, PIN_SCL);

  // ¿Alguien responde con ACK en DIR_OLED? (0 = sí respondió)
  Wire.beginTransmission(DIR_OLED);
  byte error = Wire.endTransmission();
  if (error == 0) {
    Serial.printf("La pantalla respondio ACK en 0x%02X\n", DIR_OLED);
  } else {
    Serial.printf("Nadie respondio en 0x%02X (NACK): la pantalla no recibe nada\n", DIR_OLED);
  }

  oled.begin(SSD1306_SWITCHCAPVCC, DIR_OLED, false, false);  // Wire ya está iniciado
  oled.clearDisplay();
  oled.setTextColor(SSD1306_WHITE);
  oled.setTextSize(1);
  oled.setCursor(0, 0);      // columna 0, fila 0 (en píxeles)
  oled.print("APE 7 - I2C");
  oled.setCursor(0, 20);
  oled.print("Contador:");
  oled.display();            // la pantalla cambia solo con display()
}

void loop() {
  oled.fillRect(0, 34, 128, 16, SSD1306_BLACK);   // borra el número anterior
  oled.setTextSize(2);
  oled.setCursor(0, 34);
  oled.print(contador);
  oled.display();
  Serial.printf("Contador = %d\n", contador);
  contador++;
  delay(1000);
}
