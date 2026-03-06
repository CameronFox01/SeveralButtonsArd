int b = 0; //Blue Variable
int BlueLEDPin = 5; //BLUE LED
int BlueButtonPin = 4; //BLUE Button

int g = 0; //Green Variable
int GreenLEDPin = 7; //Green LED
int GreenButtonPin = 6; //Green Button

int r = 0; //Red Variable
int RedLEDPin = 9; //Red LED
int RedButtonPin = 8; // Red Button
void setup() {
  
  // put your setup code here, to run once:
  pinMode(BlueLEDPin, OUTPUT); 
  pinMode(BlueButtonPin, INPUT_PULLUP);

   // Green
  pinMode(GreenLEDPin, OUTPUT);
  pinMode(GreenButtonPin, INPUT_PULLUP);

  // Red
  pinMode(RedLEDPin, OUTPUT);
  pinMode(RedButtonPin, INPUT_PULLUP);
}

void loop() {
  // Blue Code
  if(digitalRead(BlueButtonPin)==0)
  {
    while(digitalRead(BlueButtonPin)==0)
    {
      delay(10);
    }
    b++;
  }
  if(b%2 == 1)
  {
    digitalWrite(BlueLEDPin,1);
  } else
  {
    digitalWrite(BlueLEDPin,0);
  }

  // Green Code
  if(digitalRead(GreenButtonPin)==0)
  {
    while(digitalRead(GreenButtonPin)==0)
    {
      delay(10);
    }
    g++;
  }
  if(g%2 == 1)
  {
    digitalWrite(GreenLEDPin,1);
  } else
  {
    digitalWrite(GreenLEDPin,0);
  }

  //Red Code
    if(digitalRead(RedButtonPin)==0)
  {
    while(digitalRead(RedButtonPin)==0)
    {
      delay(10);
    }
    r++;
  }
  if(r%2 == 1)
  {
    digitalWrite(RedLEDPin,1);
  } else
  {
    digitalWrite(RedLEDPin,0);
  }

}


