int mot1=9;
int mot2=6;
int mot3=5;
int mot4=3;

int leftIR=13;
int rightIR=12;

void setup()
{
  pinMode(mot1,OUTPUT);
  pinMode(mot2,OUTPUT);
  pinMode(mot3,OUTPUT);
  pinMode(mot4,OUTPUT);

  pinMode(leftIR,INPUT);
  pinMode(rightIR,INPUT);
 
  }

void loop() 
{
   if ((digitalRead(leftIR)==LOW && digitalRead(rightIR)==HIGH)
  lefttTurn();
  
  if ((digitalRead(rightIR) == LOW && digitalRead(leftIR)==HIGH))
  rightTurn();
  
  if ((digitalRead(rightIR) == LOW && digitalRead(leftIR)==LOW))
    
analogWrite(mot1,255);
analogWrite(mot2,0);
analogWrite(mot3,255);
analogWrite(mot4,0);
  

}
void leftTurn (void)
{
   analogWrite(mot3,0);
   analogWrite(mot4,30);
}

void rightTurn (void)
{
   analogWrite(mot1,0);
   analogWrite(mot2,30);

   while(rightIR==0)
   {
    leftIR=digitalRead(leftIR);
    rightIR=digitalRead(rightIR);
    if(leftIR==0)
    {
      int lprev=leftIR;
      int rprev=rightIR;
     STOP();
      while(((lprev==leftIR)&&(rprev==rightIR))==1)
      {
         leftIR=digitalRead(leftIR);
         rightIR=digitalRead(rightIR);
      }
    }
    analogWrite(mot3,255);
    analogWrite(mot4,0);
    }
   analogWrite(mot1,255);
   analogWrite(mot2,0);
}
void STOP (void)
{
analogWrite(mot1,0);
analogWrite(mot2,0);
analogWrite(mot3,0);
analogWrite(mot4,0);
  
}
