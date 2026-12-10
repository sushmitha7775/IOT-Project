const int trigPin=9;
const int echoPin=10;
const int ledPin=13;
long duration;
float distance;
void setup() {
  pinMode(trigPin,OUTPUT);
  pinMode(echoPin,INPUT);
  pinMode(ledPin,OUTPUT);
Serial.begin(9600);
}
void loop() {
 digitalWrite(trigPin,LOW);
 delayMicroseconds(2);

 digitalWrite(trigPin,HIGH);
 delayMicroseconds(10);

 digitalWrite(trigPin,LOW);
 duration=pulseIn(echoPin,HIGH);
distance = duration*0.0343/2;
Serial.print("Distance:");
Serial.print(distance);
Serial.print("cm:");
if(distance<=10)
{
  digitalWrite(ledPin,HIGH);
  Serial.print("LED ON");
}
else
{
   digitalWrite(ledPin,LOW);
    Serial.println("LED OFF");
}
 delay(500);
}
