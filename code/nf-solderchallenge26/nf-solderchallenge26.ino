int LED_THT = 0;
int LED_1206 = 1;
int LED_0805 = 2;
int LED_0603 = 3;
int LED_0402 = 4;


void setup() {
  // put your setup code here, to run once:
  pinMode(LED_THT, OUTPUT);
  pinMode(LED_1206, OUTPUT);
  pinMode(LED_0805, OUTPUT);
  pinMode(LED_0603, OUTPUT);
  pinMode(LED_0402, OUTPUT); 
}

void loop() {
  // put your main code here, to run repeatedly:
  for(int i=0; i < 5; i++){
    digitalWrite(i, HIGH);
    delay(100);
    digitalWrite(i, LOW);
  }
}