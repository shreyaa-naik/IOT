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
  
  digitalWrite(2, HIGH);
  delay(5000);
  digitalWrite(3, HIGH);
  delay(4000);
  digitalWrite(4, HIGH);
  delay(3000);
  digitalWrite(5, HIGH);
  delay(2000);
  digitalWrite(6, HIGH);
  delay(1000);
  
  for(int i=6;i>=2;i--){
     digitalWrite(i, LOW);
     delay(1000);
  }
 
  
 
  // Wait for 1000 millisecond(s)
}
