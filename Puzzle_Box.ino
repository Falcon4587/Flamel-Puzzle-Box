#include "Arduino.h"
#include "EButton.h"
#include <Servo.h>

//Constellation
Servo servo_9;
EButton button1(2);
EButton button2(3);
EButton button3(4);
EButton button4(7);
EButton button5(8);
EButton button6(12);
EButton button7(13);
int count = 0;

//Wordle
Servo servo_10;
Servo servo_11;
EButton wbutton1(A1);
EButton wbutton2(A2);
EButton wbutton3(A3);
EButton wbutton4(A4);
EButton wbutton5(A5);
int wcount = 0;

//Dials
Servo servo_5;
EButton dbutton1(A0);

//Symbols
Servo servo_6;

//Constellation
void b1(EButton &btn) {
  if (count==0) {
    count++;
    Serial.println(count);
    delay(500);
  } else {
    count=0;
    Serial.println(count);
    delay(100);
  }
}

void b2(EButton &btn) {
  if (count==1) {
    count++;
    Serial.println(count);
    delay(500);
  } else {
    count=0;
    Serial.println(count);
    delay(100);
  }
}

void b3(EButton &btn) {
  if (count==2) {
    count++;
    Serial.println(count);
    delay(500);
  } else {
    count=0;
    Serial.println(count);
    delay(100);
  }
}

void b4(EButton &btn) {
  if (count==3) {
    count++;
    Serial.println(count);
    delay(500);
  } else {
    count=0;
    Serial.println(count);
    delay(100);
  }
}

void b5(EButton &btn) {
  if (count==4) {
    count++;
    Serial.println(count);
    delay(500);
  } else {
    count=0;
    Serial.println(count);
    delay(100);
  }
}

void b6(EButton &btn) {
  if (count==5) {
    count++;
    Serial.println(count);
    delay(500);
  } else {
    count=0;
    Serial.println(count);
    delay(100);
  }
}

void b7(EButton &btn) {
  if (count==6) {
    count++;
    Serial.println(count);
    delay(500);
  } else {
    count=0;
    Serial.println(count);
    delay(100);
  }
}

//Wordle
void wb1(EButton &btn) {
  if (wcount==0) {
    wcount++;
    Serial.println(wcount);
    delay(500);
  } else {
    wcount=0;
    Serial.println(wcount);
    delay(100);
  }
}

void wb2(EButton &btn) {
  if (wcount==1) {
    wcount++;
    Serial.println(wcount);
    delay(500); 
  } else {
    wcount=0;
    Serial.println(wcount);
    delay(100);
  }
}

void wb3(EButton &btn) {
  if (wcount==2) {
    wcount++;
    Serial.println(wcount);
    delay(500);
  } else {
    wcount=0;
    Serial.println(wcount);
    delay(100);
  }
}

void wb4(EButton &btn) {
  if (wcount==3) {
    wcount++;
    Serial.println(wcount);
    delay(500);
  } else {
    wcount=0;
    Serial.println(wcount);
    delay(100);
  }
}

void wb5(EButton &btn) {
  if (wcount==4) {
    wcount++;
    Serial.println(wcount);
    delay(500);
  } else {
    wcount=0;
    Serial.println(wcount);
    delay(100);
  }
}

//Dials
void db1(EButton &btn) {
  servo_5.write(0);
  Serial.println("35d");
  delay(1000);
}

void setup()
{
  //Constellation
  button1.attachSingleClick(b1);
  button2.attachSingleClick(b2);
  button3.attachSingleClick(b3);
  button4.attachSingleClick(b4);
  button5.attachSingleClick(b5);
  button6.attachSingleClick(b6);
  button7.attachSingleClick(b7);
  servo_9.attach(9, 500, 2500);
  servo_9.write(100);
  
  //Wordle Setup
  wbutton1.attachSingleClick(wb1);
  wbutton2.attachSingleClick(wb2);
  wbutton3.attachSingleClick(wb3);
  wbutton4.attachSingleClick(wb4);
  wbutton5.attachSingleClick(wb5);
  servo_10.attach(10, 500, 2500);
  servo_11.attach(11, 500, 2500);
  servo_10.write(90);
  servo_11.write(90);

  //Dials
  dbutton1.attachSingleClick(db1);
  servo_5.attach(5, 500, 2500);
  servo_5.write(95);

  //Symbols
  servo_6.attach(6, 500, 2500);
  servo_6.write(0);

  Serial.begin(115200);
}

void loop() {
  //Constellation
// 5. Tick the object in a loop
	button1.tick();
  button2.tick();
  button3.tick();
  button4.tick();
  button5.tick();
  button6.tick();
  button7.tick();
  if (count==7) {
    servo_9.write(55);
    Serial.println("55c");
  	delay(1000);
    count = 0;
  } 

  //Wordle
  wbutton1.tick();
  wbutton2.tick();
  wbutton3.tick();
  wbutton4.tick();
  wbutton5.tick();
  if (wcount==5) {
    servo_10.write(0);
    servo_11.write(0);
    Serial.println("35w");
  	delay(1000);
    wcount = 0;
  } 

  //Dials
  dbutton1.tick();

  //Symbols1
  servo_6.write(55);
  delay(1000);
}
