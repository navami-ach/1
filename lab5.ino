int soilPin=A0;
int relayPin=7;
int  moistureValue=0;
int threshold=500;
void setup() {
  Serial.begin(9600);
  pinMode(relayPin,OUTPUT);
  digitalWrite(relayPin,HIGH);
}

void loop() {
  moistureValue=analogRead(soilPin);
  Serial.print("Soil moisture Value:");
  Serial.print(moistureValue);
  if(moistureValue>threshold)
  {
    Serial.println("Soil is DRY");
    Serial.println("Water Pump is ON");
    digitalWrite(relayPin,LOW);
  }
  else
  {
    Serial.println("Soil is WET");
    Serial.println("Water Pump is OFF");
    digitalWrite(relayPin,HIGH);
  }
  delay(1000);
}
