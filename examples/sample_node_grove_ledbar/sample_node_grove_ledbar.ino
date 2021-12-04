#include <ros.h>
#include <std_msgs/Int32MultiArray.h>
#include <Grove_LED_Bar.h> // install farm from arduino library menu

Grove_LED_Bar bar(9, 8, 0);  // Clock pin, Data pin, Orientation

ros::NodeHandle nh; // node handle の生成

// callback function
void messageCb( const std_msgs::Int32MultiArray& msg_ledbar ){
    bar.setLed(msg_ledbar.data[0], msg_ledbar.data[1]);
}

ros::Subscriber<std_msgs::Int32MultiArray> ledbar( "msg_ledbar", &messageCb );

void setup()
{
  // nothing to initialize
  bar.begin();

  nh.getHardware()->setBaud(9600);
  nh.initNode();        // node handle 初期化
  nh.subscribe(ledbar);    // node handle 利用開始
}

void loop()
{
  // Set LED 3 on
  // bar.setLed(3, 1);
  // delay(500);

 nh.spinOnce();
}
