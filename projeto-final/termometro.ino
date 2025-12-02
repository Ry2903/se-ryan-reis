#include <Wire.h>
#include <Adafruit_LiquidCrystal.h>

// Endereço I2C padrão do MCP23008 = 0x20
Adafruit_LiquidCrystal lcd(0x20);

// TMP36 ligado no pino A1
const int sensorPin = A1;

void setup() {
  // Inicia I2C nos pinos SDA = A4 e SCL = A5 (padrão do Arduino)
  Wire.begin();  

  // Inicia display LCD 16x2
  lcd.begin(16, 2);

  lcd.setBacklight(1); // Liga backlight (se o módulo suportar)

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Sensor TMP36");
  lcd.setCursor(0, 1);
  lcd.print("Iniciando...");
  delay(1500);
}

void loop() {

  int leitura = analogRead(sensorPin);

  // Conversao do TMP36:
  //  TempC = (V - 0.500) * 100
  float volts = leitura * (5.0 / 1023.0);
  float tempC = (volts - 0.5) * 100.0;

  // Exibe valores no LCD
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Temp: ");
  lcd.print(tempC, 1);
  lcd.print(" C");

  lcd.setCursor(0, 1);
  delay(1000);
}

