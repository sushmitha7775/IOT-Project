#include<Servo.h>
Servo s1;
int ir=7;
int x;
void setup() {
  Serial.begin(9600);
  pinMode(ir,INPUT);
  s1.attach(9);// put your setup code here, to run once:
}

void loop() {
  x=digitalRead(ir);
  Serial.println(x);
  if(x==1)
  {
    s1.write(180);
    delay(2000);
  }
  else
  {
    s1.write(0);
    delay(1000);
  }
}
