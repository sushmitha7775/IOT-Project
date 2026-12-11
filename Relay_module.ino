int relayPin=7;
void setup() {
  pinMode(relayPin,OUTPUT);
  // put your setup code here, to run once:
}

void loop() {
  digitalWrite(relayPin,LOW);
  delay(100);
  digitalWrite(relayPin,HIGH);
  delay(100);
  // put your main code here, to run repeatedly:

}
