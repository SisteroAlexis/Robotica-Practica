
#include <SPI.h>
#include <MFRC522.h>
#include <Wire.h>   //usos varios y para el rtc

#define RST_PIN         9           // Configurable, see typical pin layout above
#define SS_PIN          10          // Configurable, see typical pin layout above

MFRC522 mfrc522(SS_PIN, RST_PIN);   // Create MFRC522 instance.
#include <Servo.h>  //bibloteca de servo

const int led = 7;
Servo servo_6;       //servo que conecta con el ping 9

void setup() {
  servo_6.attach (6,500,2500);
  Serial.begin(9600);
  SPI.begin();
  mfrc522.PCD_Init();
  pinMode(led, OUTPUT);
  digitalWrite(led, LOW);
  Serial.println("Acerque una tarjeta...");
}

void loop() {
 // Detecta tarjeta
  if (mfrc522.PICC_IsNewCardPresent() && mfrc522.PICC_ReadCardSerial()) {
    // 👉 Aquí "leo" y prendo LED
    digitalWrite(led, HIGH);
    mover (90,6000); //angulo de 90 grados y 10 min de duracion. 
    Serial.println("Tarjeta detectada, LED encendido");

    // (opcional) mostrar UID
    Serial.print("UID: ");
    for (byte i = 0; i < mfrc522.uid.size; i++) {
      Serial.print(mfrc522.uid.uidByte[i], HEX);
      Serial.print(" ");
    }
    Serial.println();
  } else {
    // 👉 Si no hay tarjeta, apago LED
    digitalWrite(led, LOW);
  }
  delay (2000);
}



void mover (int a , int tiempo )   //a es el angulo que se va a abrir la canilla y tiempo el tiempo de regado
{
  for (int i = 0;  i<=a; i++)
     { servo_6.write(i); delay(15); }

 delay(tiempo);   
 
  for (int i= a; i >= 0; i--)
     { servo_6.write(i);    delay(15);}
}
