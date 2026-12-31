volatile int i= 0;

void setup(){
  pinMode(2,OUTPUT);
  pinMode(1,OUTPUT);
  pinMode(0,OUTPUT);
}

void loop(){
  for(int i = 0; i < 255; i++){
    digitalWrite(2, HIGH);
    shiftOut(0,1,2,i); //shiftOut(dataPin, clockPin, bitOrder, value);
    digitalWrite(2,LOW);
    delay(500);
  }
}