int buttonStage = 0;

void setup()
{
  pinMode(11, OUTPUT);
  pinMode(2, INPUT);
}

void loop()
{
  buttonStage = digitalRead(2);
  if (buttonStage == HIGH)
    digitalWrite(12, HIGH);
  else 
   	digitalWrite(12, LOW);
  delay(10);
}
