int sensor=12;
int buzzer=8;

void setup() {
  pinMode(sensor,INPUT);
  pinMode(buzzer,OUTPUT);

}

void loop() {
  int value=0;

  value=digitalRead(sensor);

  if (value==HIGH)
  {
    tone(buzzer,1500,2500);
    delay(5000);
  }

  else
  {
    noTone(buzzer);
  }
}
