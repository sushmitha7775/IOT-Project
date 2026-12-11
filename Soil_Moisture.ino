int soilPin=A0;
int relayPin=7;

int moistureValue=0;
int threshold=500;

void setup() {
  Serial.begin(9600);
  pinMode(relayPin,OUTPUT);
  digitalWrite(relayPin,HIGH);// put your setup code here, to run once:

}

void loop() {
  moistureValue=analogRead(soilPin);
  Serial.println("Soil Moisture Value:");
  Serial.println(moistureValue);
  
  if(moistureValue>threshold)
  {
    Serial.println("Soil is DRY");
    Serial.println("Water pump ON");

    digitalWrite(relayPin,LOW);
  }
  else
  {
    Serial.println("Soil is Wet");
    Serial.println("Water pump OFF");

    digitalWrite(relayPin,HIGH);

  }
    // put your main code here, to run repeatedly:
delay(1000);
}
