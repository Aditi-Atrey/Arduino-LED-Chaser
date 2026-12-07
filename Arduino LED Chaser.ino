int led[] = {2, 3, 4, 5, 6};

void setup()
{
  for (int i = 0; i < 5; i++)
  {
    pinMode(led[i], OUTPUT);
  }
}

void allOff()
{
  for (int i = 0; i < 5; i++)
  {
    digitalWrite(led[i], LOW);
  }
}

void loop()
{
  // Effect 1: Running LED (Left to Right)
  for (int r = 0; r < 4; r++)
  {
    for (int i = 0; i < 5; i++)
    {
      allOff();
      digitalWrite(led[i], HIGH);
      delay(150);
    }
  }

  // Effect 2: Knight Rider (Bounce Back and Forth)
  for (int r = 0; r < 3; r++)
  {
    for (int i = 0; i < 5; i++)
    {
      allOff();
      digitalWrite(led[i], HIGH);
      delay(150);
    }
    for (int i = 3; i > 0; i--) // Skips ends so they don't blink twice
    {
      allOff();
      digitalWrite(led[i], HIGH);
      delay(150);
    }
  }

  // Effect 3: Fill Up and Drain
  allOff();
  for (int i = 0; i < 5; i++)
  {
    digitalWrite(led[i], HIGH);
    delay(150);
  }
  for (int i = 4; i >= 0; i--)
  {
    digitalWrite(led[i], LOW);
    delay(150);
  }
}

