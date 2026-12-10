int ir=7;
int led=3;
int x;
void setup() {
  Serial.begin(9600);
  pinMode(ir,INPUT);
  pinMode(led,OUTPUT);// put your setup code here, to run once:

}

void loop() {
  x=digitalRead(ir);
  Serial.println(x);
  if(x==1)
  {
    digitalWrite(led,HIGH);
    delay(1000);
  }
  else
  {
    digitalWrite(led,LOW);
    delay(1000);
  }
  // put your main code here, to run repeatedly:

}
