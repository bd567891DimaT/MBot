#include <Arduino.h>
#include <MeMCore.h>


MeDCMotor motor1(M1);
MeDCMotor motor2(M2);
MeRGBLed led(0,30); 

void red(){


}

void setup() {
  led.setpin(13);
  // put your setup code here, to run once:
  led.setColor(255,0,0); //red
  led.show();
  delay(3000);
  led.setColor(0,255,0); //green
  led.show();
  motor1.run(-100); // forward
  motor2.run(100);
  delay(4600);
  led.setColor(255,0,0); //red
  led.show();
  motor1.stop();
  motor2.stop();
  delay(2500);
  motor1.run(100);
  motor2.run(100);
  delay(500);
  motor1.stop();
  motor2.stop();
  led.setColor(0,255,0); //green
  led.show(); 
  motor1.run(100); //this goes backwards
  motor2.run(-100); //this goes backwards
  delay(3800);
  motor1.stop();
  motor2.stop();
  led.setColor(255,0,0); //red
  led.show();
  delay(2500);
  motor1.run(-100);
  motor2.run(-100);
  delay(500);
  motor1.stop();
  motor2.stop();
  led.setColor(0,255,0); //green
  led.show(); 
  motor1.run(-100); // forward
  motor2.run(100);
  delay(4790);
  motor1.stop();
  motor2.stop();
  led.setColor(255,0,0); //red
  led.show();
  delay(2000);
  motor1.run(-100);
  motor2.run(-100);
  delay(1100);
  motor1.stop();
  motor2.stop();
  led.setColor(0,255,0); //green
  led.show(); 
  motor1.run(100); //this goes backwards
  motor2.run(-100); //this goes backwards
  delay(200);
  motor1.stop();
  motor2.stop();

}

void loop() {
  // put your main code here, to run repeatedly:
  
}