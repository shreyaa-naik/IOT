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
  digitalWrite(3, HIGH);
  digitalWrite(4, HIGH);
  digitalWrite(5, HIGH);
  digitalWrite(6, HIGH);
   delay(1000);
    for(int i=6;i>=2;i--){
      
  digitalWrite(i, LOW);
  delay(1000);
    }
  }while(true);
 
  
 
  // Wait for 1000 millisecond(s)
}
