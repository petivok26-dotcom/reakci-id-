#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2); 

void setup() {
  pinMode(2, INPUT_PULLUP);
  pinMode(7, OUTPUT);        
  lcd.init();                
  lcd.backlight();           
}

void loop() {
  lcd.clear();
  lcd.print("Figyelj...");
  unsigned long vege = millis() + random(2000, 5000);

  while (millis() < vege) {
    if (digitalRead(2) == LOW) {     
      lcd.clear();
      lcd.print("Tul koran!");
      delay(1500);
      return;
    }
  }

  digitalWrite(7, HIGH);              
  lcd.clear();
  lcd.print("MOST!");
  unsigned long start = millis();

  while (digitalRead(2) == HIGH) {}  

  unsigned long ido = millis() - start;
  digitalWrite(7, LOW);
  lcd.clear();
  lcd.print("Reakcioido:");        
  lcd.setCursor(0, 1);          
  lcd.print(ido);
  lcd.print(" ms");
  delay(3000);
}