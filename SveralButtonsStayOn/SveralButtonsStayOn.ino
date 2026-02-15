int i = 0; // Blue Variable
int j = 0; // Red Variable 
int k = 0; // Green Variable
void setup() {
  // Blue LED
    pinMode(4, OUTPUT);
    pinMode(5, INPUT_PULLUP);
  // Red LED
    pinMode(6, OUTPUT);
    pinMode(7, INPUT_PULLUP);
  // Green LED
    pinMode(8, OUTPUT);
    pinMode(9, INPUT_PULLUP);
}

void loop() {
  // Blue Code
    if(digitalRead(5)==0)
  {
    while(digitalRead(5)==0)
    {
      delay(10);
    }
    i++;
  }
  if(i%2 == 1)
  {
    digitalWrite(4,1);
  } else
  {
    digitalWrite(4,0);
  }

  // Red Code
   if(digitalRead(7)==0)
  {
    while(digitalRead(7)==0)
    {
      delay(10);
    }
    j++;
  }
  if(j%2 == 1)
  {
    digitalWrite(6,1);
  } else
  {
    digitalWrite(6,0);
  }

  // Green Code
  if(digitalRead(9)==0)
  {
    while(digitalRead(9)==0)
    {
      delay(10);
    }
    k++;
  }
  if(k%2 == 1)
  {
    digitalWrite(8,1);
  } else
  {
    digitalWrite(8,0);
  }
}
