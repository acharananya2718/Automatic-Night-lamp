
const int LED_PIN = 13;
const int LDR_PIN = A0;

const int threshold = 564;

unsigned long previousSensorTime = 0;
unsigned long previousPrintTime = 0;

const unsigned long sensorInterval = 100;
const unsigned long printInterval = 1000;

int sensorValue = 0;

void setup()
{
  Serial.begin(9600);
  pinMode(LED_PIN, OUTPUT);
}

void loop()
{
  unsigned long currentTime = millis();

  // Task 1: Read LDR and control LED
  if (currentTime - previousSensorTime >= sensorInterval)
  {
    previousSensorTime = currentTime;

    sensorValue = analogRead(LDR_PIN);

    if (sensorValue < threshold)
    {
      digitalWrite(LED_PIN, HIGH);
    }
    else
    {
      digitalWrite(LED_PIN, LOW);
    }
  }

  // Task 2: Print LDR value
  if (currentTime - previousPrintTime >= printInterval)
  {
    previousPrintTime = currentTime;

    Serial.print("LDR Value: ");
    Serial.println(sensorValue);
  }
}
