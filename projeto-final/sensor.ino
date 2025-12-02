int PIR = 0;
void setup()
{
 pinMode(8,OUTPUT);
 pinMode(9,OUTPUT);
 pinMode(2,INPUT);
}
void loop()
{
PIR = digitalRead(2);
  if
    (PIR ==HIGH)
  {
    digitalWrite(8,HIGH);
    digitalWrite(9,LOW);
  }
  else
  {
    digitalWrite(9,HIGH);
    digitalWrite(8,LOW);
  }
}
