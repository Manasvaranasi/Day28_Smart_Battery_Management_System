#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, A2, A3, A4, A5);

const int tempPin = A0;
const int batteryPin = A1;

const int greenLED = 3;
const int yellowLED = 4;
const int redLED = 5;
const int buzzer = 6;

void setup()
{
  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  lcd.begin(16, 2);

  lcd.setCursor(0, 0);
  lcd.print("SMART BATTERY");
  lcd.setCursor(0, 1);
  lcd.print("MANAGEMENT");
  delay(2000);

  lcd.clear();

  Serial.begin(9600);
}

void loop()
{
  // TMP36 Temperature
  int sensorValue = analogRead(tempPin);
  float voltage = sensorValue * (5.0 / 1023.0);
  float temperature = (voltage - 0.5) * 100.0;

  // Battery Level
  int batteryRaw = analogRead(batteryPin);
  int batteryPercent = map(batteryRaw, 0, 1023, 0, 100);

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.print(" C   ");

  Serial.print("Battery: ");
  Serial.print(batteryPercent);
  Serial.println("%");

  // SAFE
  if (batteryPercent > 70 && temperature < 35)
  {
    digitalWrite(greenLED, HIGH);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, LOW);

    noTone(buzzer);

    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("BATTERY:GOOD");

    lcd.setCursor(0,1);
    lcd.print("SAFE ");
    lcd.print(batteryPercent);
    lcd.print("%");
  }

  // CRITICAL
  else if (batteryPercent < 30 || temperature > 45)
  {
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, HIGH);

    tone(buzzer,1000);

    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("CRITICAL!");

    lcd.setCursor(0,1);
    lcd.print("CHK BATTERY");
  }

  // WARNING
  else
  {
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, HIGH);
    digitalWrite(redLED, LOW);

    noTone(buzzer);

    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("LOW BATTERY");

    lcd.setCursor(0,1);
    lcd.print("LEVEL:");
    lcd.print(batteryPercent);
    lcd.print("%");
  }

  delay(1000);
}