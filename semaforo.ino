int pinoVerde= 35;
int pinoLaranja= 33;
int pinoVermelho= 31;
int pinoVerde2= 41;
int pinoLaranja2= 39;
int pinoVermelho2= 37;

void setup() {
  pinMode(pinoVermelho, OUTPUT);
  pinMode(pinoLaranja, OUTPUT);
  pinMode(pinoVerde, OUTPUT);
  pinMode(pinoVermelho2, OUTPUT);
  pinMode(pinoLaranja2, OUTPUT);
  pinMode(pinoVerde2, OUTPUT);
}

void loop() {
  digitalWrite(pinoVermelho, HIGH);
  digitalWrite(pinoLaranja, LOW);
  digitalWrite(pinoVerde,LOW);
  digitalWrite(pinoVermelho2, LOW);
  digitalWrite(pinoLaranja2, LOW);
  digitalWrite(pinoVerde2, HIGH);
  delay(3000);

  digitalWrite(pinoVermelho, HIGH);
  digitalWrite(pinoLaranja, LOW);
  digitalWrite(pinoVerde,LOW);
  digitalWrite(pinoVermelho2, LOW);
  digitalWrite(pinoLaranja2, HIGH);
  digitalWrite(pinoVerde2, HIGH);
  delay(3000);

  digitalWrite(pinoVermelho, LOW);
  digitalWrite(pinoLaranja, LOW);
  digitalWrite(pinoVerde,HIGH);
  digitalWrite(pinoVermelho2, HIGH);
  digitalWrite(pinoLaranja2, LOW);
  digitalWrite(pinoVerde2, LOW);
  delay(3000);

  digitalWrite(pinoVermelho, LOW);
  digitalWrite(pinoLaranja, HIGH);
  digitalWrite(pinoVerde,HIGH);
  digitalWrite(pinoVermelho2, HIGH);
  digitalWrite(pinoLaranja2, LOW);
  digitalWrite(pinoVerde2, LOW);
  delay(3000);

}