int bt = 17;
int wifi = 2;
int ntp = 15;
void setup() {
  pinMode(bt,OUTPUT);
  pinMode(wifi,OUTPUT);
  pinMode(ntp,OUTPUT);
}

void loop() {
 btBlink();
 wifiBlink();
 ntpBlink(1000);
}

void btBlink(void){
  digitalWrite(bt, LOW); //on
  delay(200);
  digitalWrite(bt, HIGH); //off
  delay(200);
}

void wifiBlink(void){
  digitalWrite(wifi, LOW); //on
  delay(500);
  digitalWrite(wifi, HIGH); //off
  delay(500);
}
void ntpBlink(int dl){
  digitalWrite(ntp, LOW); //on
  delay(dl);
  digitalWrite(ntp, HIGH); //off
  delay(dl);
}

