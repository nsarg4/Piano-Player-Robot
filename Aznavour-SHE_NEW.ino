
#include<Servo.h>
#include<Stepper.h>
const float miklavish=115.8; 
const int stepsPerRevolution = 200;
Stepper mystepper(stepsPerRevolution, 40, 42, 44, 46);
Servo a11,a22,a33,a44,a55;
void setup() {
  a11.attach(3);
  a22.attach(4);
  a33.attach(5);
  a44.attach(6);
  a55.attach(7);
  pinMode(48,OUTPUT);
  digitalWrite(48,LOW);
}
void stepper(int v,int s)
{
  digitalWrite(48,HIGH);
  mystepper.setSpeed(v);
  mystepper.step(s);
  digitalWrite(48,LOW);
}
void a1(int t)
{
  a11.write(8);
  delay(t);
  a11.write(16);
}
void a2(int t)
{
  a22.write(9);
  delay(t);
  a22.write(0);
}
void a3(int t)
{
  a33.write(6);
  delay(t);
  a33.write(15);
}
void a4(int t)
{
  a44.write(24);
  delay(t);
  a44.write(10);
}
void a5(int t)
{
  a55.write(13);
  delay(t);
  a55.write(5);
}

void loop() {
  a11.write(17);
  a22.write(0);
  a33.write(15); 
  a44.write(10);
  a55.write(4);
  delay(3000);
  a4(1000);
  a3(250);
  a4(250);
  a3(250);
  a5(250);
  a4(500);
  a3(500);
  a2(500);
  a4(1000);
  a3(250);
  a4(250);
  a3(250);
  a5(250);
  a4(500);
  a3(500);
  a2(500);
  a4(1000);
  a3(250);
  a4(250);
  a3(250);
  a5(250);
  a4(500);
  a3(500);
  a2(500);
  a1(1000);
  //3-ov dzax    stepper(250,-445);
  a3(500);
  a2(500);
  a3(500);
  a4(500);
  a3(1000);
  a2(500);
  a3(500);
  a2(500);
  a4(1000);
  a3(250);
  a2(250);
  a1(250);
  a3(500);
  a2(500);
  a3(500);
  a2(1000);
  a4(250);
  a3(250);
  a2(250);
  a1(250);
  a2(500);
  //3-ov aj
  a1(250);
  a2(250);
  a4(250);
  //2-ov aj
  a5(250);
  a4(250);
  a3(250);
  a2(250);
  a3(500);
  //1-ov dzax
  a1(250);
  a3(250);
  a2(500);
  a3(1000);
  
  
  
}
