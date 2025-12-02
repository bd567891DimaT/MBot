#include <Arduino.h>
#include <MeMCore.h>

MeLineFollower lineFinder(PORT_2);
MeDCMotor motor1(M1);
MeDCMotor motor2(M2);
 

void setup()

{

  Serial.begin(9600);
  
}

 

//black = blue light off = 0

//white = blue light on = 1

 

void loop()

{

 

  if (lineFinder.readSensor1()==0 && lineFinder.readSensor2()==0)

    {

      Serial.println("Sensor 1 on black and Sensor2 on black");
      motor1.run(-50); // forward
      motor2.run(50);
      /*delay(1);
      motor1.stop();
      motor2.stop(); */
      
      
    }

  else if (lineFinder.readSensor1()==1 && lineFinder.readSensor2()==0)

   {

     Serial.println("Sensor 1 on white and Sensor 2 on black");
      motor1.run(-50); // right
      motor2.run(-50);
      /*delay(1);
motor1.stop();
      motor2.stop();   */   
    }

  else if (lineFinder.readSensor1()==0 && lineFinder.readSensor2()==1)

    {

    Serial.println("Sensor 1 on Black and Sensor 2 on White");
      motor1.run(50); // left
      motor2.run(50);
      /*delay(1);
      motor1.stop();
      motor2.stop(); */

    }

  else if (lineFinder.readSensor1()==1 && lineFinder.readSensor2()==1)
  {

    Serial.println("Sensor 1 on White and Sensor 2 on White");
      motor1.run(50); // left
      motor2.run(-50);
      /*delay(1);
      motor1.stop();
      motor2.stop();*/

      
  }

  delay(100);

}


