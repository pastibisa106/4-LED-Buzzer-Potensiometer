int led1 = 10;
int led2 = 11;
int led3 = 12;
int led4 = 13;
int buzzer = 9;
int potpin = A0;
int value;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(potpin, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  value = analogRead(potpin);
  tone(buzzer,value);
  if(value > 100) {
    digitalWrite(led1, HIGH);
  }
  else {
    digitalWrite(led1, LOW);
  }
  if(value > 200) {
    digitalWrite(led2, HIGH);
  }
  else {
    digitalWrite(led2, LOW);
  }
  if(value > 300) {
    digitalWrite(led3, HIGH);
  }
  else {
    digitalWrite(led3, LOW);
  }
  if(value > 400) {
    digitalWrite(led4, HIGH);
  }
  else {
    digitalWrite(led4, LOW);
  }
}
