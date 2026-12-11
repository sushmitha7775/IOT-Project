#define S0 4
#define S1 5
#define S2 6
#define S3 7
#define sensorOut 8
int redFrequency;
int greenFrequency;
int blueFrequency;
void setup() {
  pinMode(S0,OUTPUT);
  pinMode(S1,OUTPUT);
  pinMode(S2,OUTPUT);
  pinMode(S3,OUTPUT);
  pinMode(sensorOut,INPUT);
  Serial.begin(9600);
  digitalWrite(S0,HIGH);
  digitalWrite(S1,LOW);
}
void loop() {
  digitalWrite(S2,LOW);
  digitalWrite(S3,LOW);
  redFrequency=pulseIn(sensorOut,LOW);

  digitalWrite(S2,HIGH);
  digitalWrite(S3,HIGH);
  greenFrequency=pulseIn(sensorOut,LOW);

  digitalWrite(S2,LOW);
  digitalWrite(S3,HIGH);
  blueFrequency=pulseIn(sensorOut,LOW);

  Serial.print("RED:");
  Serial.println(redFrequency);

  Serial.print("GREEN:");
  Serial.println(greenFrequency);

  Serial.print("BLUE:");
  Serial.println(blueFrequency);
 delay(1000);
}
