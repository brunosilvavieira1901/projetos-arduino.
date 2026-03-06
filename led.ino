int led = 13; // pino onde o LED está conectado

void setup() {
  pinMode(led, OUTPUT); // define o pino como saída
}

void loop() {
  digitalWrite(led, HIGH); // liga o LED
  delay(1000); // espera 1 segundo
  
  digitalWrite(led, LOW); // desliga o LED
  delay(1000); // espera 1 segundo
}
