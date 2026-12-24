const uint8_t led_array[3] ={PA0,PA1,PA2};

void setup()
{
  for(int i=0; i<3; i++){
  pinMode(led_array[i],OUTPUT);
  }
}

void loop()
{
  for(int i=0; i<3; i++){
    digitalWrite(led_array[i],HIGH);
    delay(250);
    digitalWrite(led_array[i],LOW);
    delay(250);
    
  
   
  }
  delay(500);
  digitalWrite(led_array[2],LOW);
  delay(500);
  for(int j=2; j>=0; j--){
      digitalWrite(led_array[j],HIGH);
    delay(250);
    digitalWrite(led_array[j],LOW);
    delay(250);
    }
    delay(1000);

  
}