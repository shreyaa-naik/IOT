// C++ code
//
void setup()
{
  for(int i=2;i<=4;i++){
  pinMode(i, OUTPUT);
}
}
void loop()
{
  
  digitalWrite(2, HIGH);
  delay(5000);
  digitalWrite(2, LOW); 
  delay(1000);
  digitalWrite(3, HIGH);
  delay(2000);
  digitalWrite(3, LOW);
  delay(1000);
  digitalWrite(4, HIGH);
  delay(5000);
  digitalWrite(4, LOW);
  delay(1000);
  
 
  // Wait for 1000 millisecond(s)
}
