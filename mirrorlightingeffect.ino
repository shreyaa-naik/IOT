// C++ code
//
void setup()
{
  for(int i=2;i<=6;i++){
  pinMode(i, OUTPUT);
}
}
void loop()
{
  do{
  digitalWrite(2, HIGH);
  digitalWrite(6, HIGH);
  delay(2000);
  digitalWrite(2, LOW);
  digitalWrite(6, LOW);
  delay(2000);
  digitalWrite(3, HIGH);
  digitalWrite(5, HIGH);
  delay(2000);
  digitalWrite(3, LOW);
  digitalWrite(5, LOW);
  delay(2000);
  digitalWrite(4, HIGH);
  delay(2000);
  digitalWrite(4, LOW);
  delay(2000);
  }while(true);
 
  
 
  // Wait for 1000 millisecond(s)
}
