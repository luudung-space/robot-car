#define CHAN_TRIG 7
#define CHAN_ECHO 6
#define DONG_CO_TRAI_1  2
#define DONG_CO_TRAI_2  3
#define DONG_CO_PHAI_1  4
#define DONG_CO_PHAI_2  5
#define BAT_DONG_CO_TRAI  9
#define BAT_DONG_CO_PHAI  10
#define TOC_DO_DONG_CO 150


void setup() {
  pinMode(CHAN_TRIG, OUTPUT);
  pinMode(CHAN_ECHO, INPUT);
  pinMode(DONG_CO_TRAI_1, OUTPUT);
  pinMode(DONG_CO_TRAI_2, OUTPUT);
  pinMode(DONG_CO_PHAI_1, OUTPUT);
  pinMode(DONG_CO_PHAI_2, OUTPUT);
  pinMode(BAT_DONG_CO_TRAI, OUTPUT);
  pinMode(BAT_DONG_CO_PHAI, OUTPUT);
  analogWrite(BAT_DONG_CO_TRAI, TOC_DO_DONG_CO);
  analogWrite(BAT_DONG_CO_PHAI, TOC_DO_DONG_CO);
}


void loop() {
  float khoangCach = docKhoangCach();
 
  if (khoangCach > 30) {
    tienLen();
  } else {
    dungLai();
    delay(500);
    luiLai();
    delay(1000);
    rePhai();
    delay(1000);
    dungLai();
    delay(100);
  }
 
  delay(100);
}


float docKhoangCach() {
  digitalWrite(CHAN_TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(CHAN_TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(CHAN_TRIG, LOW);
  long thoiGian = pulseIn(CHAN_ECHO, HIGH);
  return thoiGian * 0.034 / 2;
}


void tienLen() {
  digitalWrite(DONG_CO_TRAI_1, HIGH);
  digitalWrite(DONG_CO_TRAI_2, LOW);
  digitalWrite(DONG_CO_PHAI_1, HIGH);
  digitalWrite(DONG_CO_PHAI_2, LOW);
}


void luiLai() {
  digitalWrite(DONG_CO_TRAI_1, LOW);
  digitalWrite(DONG_CO_TRAI_2, HIGH);
  digitalWrite(DONG_CO_PHAI_1, LOW);
  digitalWrite(DONG_CO_PHAI_2, HIGH);
}


void rePhai() {
  digitalWrite(DONG_CO_TRAI_1, HIGH);
  digitalWrite(DONG_CO_TRAI_2, LOW);
  digitalWrite(DONG_CO_PHAI_1, LOW);
  digitalWrite(DONG_CO_PHAI_2, HIGH);
}


void reTrai() {
  digitalWrite(DONG_CO_TRAI_1, LOW);
  digitalWrite(DONG_CO_TRAI_2, HIGH);
  digitalWrite(DONG_CO_PHAI_1, HIGH);
  digitalWrite(DONG_CO_PHAI_2, LOW);
}


void dungLai() {
  digitalWrite(DONG_CO_TRAI_1, LOW);
  digitalWrite(DONG_CO_TRAI_2, LOW);
  digitalWrite(DONG_CO_PHAI_1, LOW);
  digitalWrite(DONG_CO_PHAI_2, LOW);
  
  analogWrite(BAT_DONG_CO_TRAI,0);
  analogWrite(BAT_DONG_CO_PHAI,0);
}