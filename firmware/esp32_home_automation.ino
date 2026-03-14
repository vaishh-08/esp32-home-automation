#define RELAY1 26
#define RELAY2 27

void setup() {
  Serial.begin(115200);

  pinMode(RELAY1, OUTPUT);
  pinMode(RELAY2, OUTPUT);

  digitalWrite(RELAY1, LOW);
  digitalWrite(RELAY2, LOW);
}

void loop() {

  if (Serial.available()) {
    char command = Serial.read();

    if (command == '1') {
      digitalWrite(RELAY1, HIGH);
      Serial.println("Light ON");
    }

    if (command == '0') {
      digitalWrite(RELAY1, LOW);
      Serial.println("Light OFF");
    }

    if (command == '2') {
      digitalWrite(RELAY2, HIGH);
      Serial.println("Fan ON");
    }

    if (command == '3') {
      digitalWrite(RELAY2, LOW);
      Serial.println("Fan OFF");
    }
  }
}