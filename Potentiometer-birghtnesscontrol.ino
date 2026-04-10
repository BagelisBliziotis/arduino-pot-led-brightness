int buzzpin = 8;
int bluepin = 6;
int readpin = A3;
int readval;
int dt = 100;
float V;
int bright ;
void setup() {
  pinMode(buzzpin,OUTPUT);
  pinMode(bluepin,OUTPUT);
  pinMode(readpin,INPUT);  
  Serial.begin(9600);
}

void loop() {
  readval = analogRead(readpin);
  V = (5.0/1023)*readval;
  bright = (255.0/1023)*readval;
  Serial.print("The volatge is equal to ");
  Serial.println(V);
  analogWrite(bluepin,bright);
  if(bright > 253 || bright<2)
    digitalWrite(buzzpin,HIGH);
  else 
    digitalWrite(buzzpin,LOW);
  delay(dt);
}
