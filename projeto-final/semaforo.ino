#define LED_RED 2       // three consecutive digital outputs to connect Red,
#define LED_YELLOW 3    // Yellow and
#define LED_GREEN 4     // Green light
#define BUTT_IN  8      // the digital pin the button is connected to (unused)



void setup()
{                          
  pinMode(LED_RED, OUTPUT);
  pinMode(LED_YELLOW, OUTPUT);
  pinMode(LED_GREEN, OUTPUT);
  pinMode(BUTT_IN, INPUT);
  digitalWrite(LED_RED, LOW);	
  digitalWrite(LED_YELLOW, LOW);
  digitalWrite(LED_GREEN, LOW);
}


void loop()
{
  update_lights(1);					
  delay(3000);						

  update_lights(4);					
  delay(2000);						

  update_lights(2);					
  delay(1500);						
}


void update_lights(short bincode)
{
  short i;
  
  for (i = 0; i < 3; i++)             
  {
    if (bincode & (1 << i))           
      digitalWrite(LED_RED + i, HIGH); 
    else
      digitalWrite(LED_RED + i, LOW);
  }
}