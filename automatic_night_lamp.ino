// C++ code
//
void setup()
{
  Serial.begin(9600);
}

void loop()
{
  int SensorValue= analogRead(A0);
    
  Serial.print(SensorValue);
  
  delay(500);
  
  if (SensorValue<564){
 digitalWrite(13,HIGH);
}

  else{
    digitalWrite(13,LOW);
  }
}