
#define LED_01 PA0 //Toggle
#define LED_02 PA1//Brightness
#define LED_03 PA2//button
const uint8_t led[3]={LED_01,LED_02,LED_03};

#define BUTTON PB0
#define POT PA4// pot control

bool b_state = false;
void led_toggle();
void led_brightness();
void led_control();

void setup() {

  for(int i=0;i<3;i++)
  {
    pinMode(led[i],OUTPUT);
  }
  pinMode(POT, INPUT_ANALOG);
  pinMode(BUTTON,INPUT_PULLUP);


}

void loop() {
 
 led_toggle();
 led_brightness();
 led_control();

}

void led_toggle()
{
  digitalWrite(LED_01,HIGH);
  delay(300);
  digitalWrite(LED_01,LOW);
  delay(300);

}
void led_brightness()
{  
  int brightness = map(analogRead(POT),0,4095,0,255);
  analogWrite(LED_02,brightness);
}


void led_control()
{
  b_state = digitalRead(BUTTON);

  if(b_state == LOW)
  {
    digitalWrite(LED_03, HIGH);
  }
  else
  {
    digitalWrite(LED_03, LOW);
  }
}

