// Esteira controlada por tempo (NPN BJT)
int motorPin = 9; 
int ledPin = 8; 


// ajuste aqui:
unsigned long tempoLigado_ms = 5000; 
unsigned long tempoDesligado_ms = 3000; 
int velocidade = 255; 


void setup() {
pinMode(motorPin, OUTPUT);
pinMode(ledPin, OUTPUT);
// garante estado inicial
analogWrite(motorPin, 0);
digitalWrite(ledPin, LOW);
}


void loop() {
// LIGA
analogWrite(motorPin, velocidade);
digitalWrite(ledPin, HIGH);
delay(tempoLigado_ms);


// DESLIGA
analogWrite(motorPin, 0);
digitalWrite(ledPin, LOW);
delay(tempoDesligado_ms);
}