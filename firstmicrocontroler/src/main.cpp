#include <Arduino.h>
 int led=4;
void setup() {
  // put your setup code here, to run once:
  pinMode(led,OUTPUT);
  digitalWrite(led,0);
}
void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(led,1);
  delay(2000);
  digitalWrite(led,0);
  delay(2000);
}
/*#include<Arduino.h>//ca c'est pour les framework arduino
/*#include<stdint.h>//ceci c'est ;a biblio qui contient les types uint_t
#define DDRB  (*(volatile uint8_t*)0x24)//DDRB(direction data register B) permet de controller le statut(input/output) des pins du registre B
#define PORTB  (*(volatile uint8_t*)0x25)// PORTB (port B data register) permet de controler l'etat des pins du registre B
#define LEDPIN 4// definie le bit n 4 de PORTB comme LEDPIN
void setup(){
  /*DDRB |= (1<<LEDPIN);// definie LEDPIN comme une sortie
} 
void loop(){
  PORTB |=(1<<LEDPIN);// mettre LEDPIN a l'etat haut
  delay(1000);
  PORTB &= ~(1<<LEDPIN);// mettre LEDPIN a l'etat bas
  delay(2000);*/
  /*DDRB ^= (1<<LEDPIN);
  delay(500);}*/
  /*#define LEDPIN 4
  void setup(){
    DDRB |= (1<<LEDPIN);
  }
  void loop(){
      PORTB |=(1<<LEDPIN);// mettre LEDPIN a l'etat haut
      delay(1000);
      PORTB &= ~(1<<LEDPIN);// mettre LEDPIN a l'etat bas
      delay(2000);
    }*/
