// C++ code
//
int djavan2 = 0;

void setup()
{
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(12, OUTPUT);

  djavan2 = 1000;
}

void loop()
{
  delay(djavan2); // Wait for djavan2 millisecond(s)
  digitalWrite(LED_BUILTIN, LOW);
  delay(djavan2); // Wait for djavan2 millisecond(s)
  digitalWrite(LED_BUILTIN, HIGH);
  delay(djavan2); // Wait for djavan2 millisecond(s)
  digitalWrite(12, LOW);
  delay(djavan2); // Wait for djavan2 millisecond(s)
  digitalWrite(12, HIGH);
}