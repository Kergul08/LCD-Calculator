#include <LiquidCrystal.h>

int rs=7;
int en=8;
int d4=9;
int d5=10;
int d6=11;
int d7=12;

float n1;
float n2;
float res;
String op;

String msg1="First Number:";
String msg2="Second Number:";
String msg3="Desired Operator:";
String msg4="Result:";

LiquidCrystal lcd(rs,en,d4,d5,d6,d7);

void setup() {
  lcd.begin(16,2);
  Serial.begin(9600);
}

void loop() {

  while(Serial.available()==0){
    lcd.setCursor(0,0);
    lcd.print(msg1);
  }
  n1=Serial.parseFloat();
  lcd.setCursor(0,1);
  lcd.print(n1);
  delay(1000);
  lcd.clear();
  while(Serial.available()==0){
    lcd.setCursor(0,0);
    lcd.print(msg2);
  }
  n2=Serial.parseFloat();
  lcd.setCursor(0,1);
  lcd.print(n2);
  delay(1000);
  lcd.clear();
  while(Serial.available()==0){
    lcd.setCursor(0,0);
    lcd.print(msg3);
  }
  op=Serial.readString();
  lcd.setCursor(0,1);
  lcd.print(op);
  delay(1000);
  lcd.clear();

  if(op=="+"){
    res=n1+n2;
  }
  if(op=="-"){
    res=n1-n2;
  }
  if(op=="/"){
    res=n1/n2;
  }
  if(op=="*"){
    res=n1*n2;
  }
  
  lcd.setCursor(0,0);
  lcd.print(msg4);
  lcd.setCursor(0,1);
  lcd.print(n1);
  lcd.print(op);
  lcd.print(n2);
  lcd.print("=");
  lcd.print(res);
  delay(5000);
  lcd.clear();

}
