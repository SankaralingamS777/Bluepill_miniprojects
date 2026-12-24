#define LDR PA0
#define LED PB0

#define IR PA1
#define  BUZ PA7

bool ldrs = false;

bool irs = false;
void setup(){
  pinMode(LED,OUTPUT);
  pinMode(LDR,INPUT);

  pinMode(BUZ,OUTPUT);
  pinMode(IR,INPUT);
}
void ldr();
void ir();
void loop()
{


  ldr();
  ir();
  
}
void ldr(){
  ldrs=digitalRead(LDR);
  if(ldrs == HIGH)
  {
    digitalWrite(LED,HIGH);
  }
  else
  {
    digitalWrite(LED,LOW);
  }
}

void ir()
{
  irs = digitalRead(IR);

  if(irs == HIGH)
  {
    digitalWrite(BUZ,HIGH);
  }
  else
  {
    digitalWrite(BUZ,LOW);
  }
}