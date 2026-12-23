void setup() {
  Serial.begin(9600);

  pinMode(LED_BUILTIN, OUTPUT);
  digitalWrite(LED_BUILTIN, LOW);

  Serial.println("Arduino conectado!");
}

void loop() {

  if (Serial.available() > 0) {

    char comando = Serial.read();

    if (comando == '1') {
      digitalWrite(LED_BUILTIN, HIGH);
      Serial.println("LED ligado");
    }

    else if (comando == '0') {
      digitalWrite(LED_BUILTIN, LOW);
      Serial.println("LED desligado");
    }

    else if (comando == 's') {
      Serial.print("Estado do LED: ");
      Serial.println(digitalRead(LED_BUILTIN));
    }

    else if (comando != '\n' && comando != '\r') {
      Serial.println("Comando invalido");
    }
  }
}