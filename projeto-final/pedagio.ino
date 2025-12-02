#include <Servo.h>

Servo cancela;

// Definição de Pinos
int pinoServo = 9;
int aberto = 0; // Qq coisa, só mudar a angulatura aqui pra cancela
int fechado = 90; // funcionar certinho

int ledFechado = 2;
int ledAberto = 3;

void setup() {
  Serial.begin(9600);
  pinMode(pinoServo, OUTPUT);
  pinMode(ledAberto, OUTPUT);
  pinMode(ledFechado, OUTPUT);
  
  digitalWrite(ledAberto, LOW);
  digitalWrite(ledFechado, LOW);
    
  cancela.attach(pinoServo);
  fecharCancela();  // Começa fechada
}

// Funçao p abrir a cancela
void abrirCancela() {
  cancela.write(aberto);
  delay(1000); // tempo para o servo girar
  
  Serial.println("Cancela Aberta!!");
  digitalWrite(ledAberto, HIGH);
  digitalWrite(ledFechado, LOW);
}

// Função p fechar cancela
void fecharCancela() {
  cancela.write(fechado);
  delay(1000);

  Serial.println("Cancela Fechada!!");
  digitalWrite(ledFechado, HIGH);
  digitalWrite(ledAberto, LOW);
}

void loop() {
//inserir codigo do sensor de proximidade aqui
  
// as linhas daq p  baixo sao so um treste p mostrar como funciona
  abrirCancela();
  delay(7000);

  fecharCancela();
  delay(7000);
}

//estrutura de como integrar sensor e cancela dps
/*if (sensorDetectouCarro) {
    abrirCancela();
}
else {
    fecharCancela();
}*/

