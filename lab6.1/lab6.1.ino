int bt = 17;
int wifi = 2;
void setup() {
  pinMode(bt,OUTPUT);
  pinMode(wifi,OUTPUT);
}

void loop() {
 btBlink();
 wifiBlink();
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

