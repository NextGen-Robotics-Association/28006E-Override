// ---- START VEXCODE CONFIGURED DEVICES ----
// Robot Configuration:
// [Name]               [Type]        [Port(s)]
// MotorL1              motor         18              
// MotorL2              motor         19              
// MotorL3              motor         20              
// MotorR1              motor         8               
// MotorR2              motor         9               
// MotorR3              motor         10              
// Controller1          controller                    
// Inertial             inertial      17              
// Pneumatics           digital_out   A               
// ToggleSpinner        motor         5               
// Distance14           distance      14              
// LimitSwitchB         limit         B               
// LiftMotorGroup       motor_group   6, 7            
// ---- END VEXCODE CONFIGURED DEVICES ----
// ---- START VEXCODE CONFIGURED DEVICES ----
// Robot Configuration:
// [Name]               [Type]        [Port(s)]
// MotorL1              motor         18              
// MotorL2              motor         19              
// MotorL3              motor         20              
// MotorR1              motor         8               
// MotorR2              motor         9               
// MotorR3              motor         10              
// Controller1          controller                    
// Inertial16           inertial      16              
// Pneumatics           digital_out   A               
// ToggleSpinner        motor         5               
// Distance14           distance      14              
// LimitSwitchB         limit         B               
// LiftMotorGroup       motor_group   6, 7            
// ---- END VEXCODE CONFIGURED DEVICES ----
// ---- START VEXCODE CONFIGURED DEVICES ----
// Robot Configuration:
// [Name]               [Type]        [Port(s)]
// MotorL1              motor         18              
// MotorL2              motor         19              
// MotorL3              motor         20              
// MotorR1              motor         8               
// MotorR2              motor         9               
// MotorR3              motor         10              
// Controller1          controller                    
// Inertial2            inertial      2               
// Pneumatics           digital_out   A               
// ToggleSpinner        motor         5               
// Distance14           distance      14              
// LimitSwitchB         limit         B               
// LiftMotorGroup       motor_group   6, 7            
// ---- END VEXCODE CONFIGURED DEVICES ----
// ---- START VEXCODE CONFIGURED DEVICES ----
// Robot Configuration:
// [Name]               [Type]        [Port(s)]
// MotorL1              motor         18              
// MotorL2              motor         19              
// MotorL3              motor         20              
// MotorR1              motor         8               
// MotorR2              motor         9               
// MotorR3              motor         10              
// Controller1          controller                    
// Inertial2            inertial      2               
// Pneumatics           digital_out   A               
// ToggleSpinner        motor         12              
// Distance14           distance      14              
// LimitSwitchB         limit         B               
// LiftMotorGroup       motor_group   6, 7            
// ---- END VEXCODE CONFIGURED DEVICES ----


#include "vex.h"

using namespace vex;
competition Competition;

/*---------------------------------------------------------------------------*/
/*                             VEXcode Config                                */
/*                                                                           */
/*  Before you do anything else, start by configuring your motors and        */
/*  sensors. In VEXcode Pro V5, you can do this using the graphical          */
/*  configurer port icon at the top right. In the VSCode extension, you'll   */
/*  need to go to robot-config.cpp and robot-config.h and create the         */
/*  motors yourself by following the style shown. All motors must be         */
/*  properly reversed, meaning the drive should drive forward when all       */
/*  motors spin forward.                                                     */
/*---------------------------------------------------------------------------*/

/*---------------------------------------------------------------------------*/
/*                             JAR-Template Config                           */
/*                                                                           */
/*  Where all the magic happens. Follow the instructions below to input      */
/*  all the physical constants and values for your robot. You should         */
/*  already have configured your motors.                                     */
/*---------------------------------------------------------------------------*/

Drive chassis(

//Pick your drive setup from the list below:
//ZERO_TRACKER_NO_ODOM
//ZERO_TRACKER_ODOM
//TANK_ONE_FORWARD_ENCODER
//TANK_ONE_FORWARD_ROTATION
//TANK_ONE_SIDEWAYS_ENCODER
//TANK_ONE_SIDEWAYS_ROTATION
//TANK_TWO_ENCODER
//TANK_TWO_ROTATION
//HOLONOMIC_TWO_ENCODER
//HOLONOMIC_TWO_ROTATION
//
//Write it here:
ZERO_TRACKER_NO_ODOM,

//Add the names of your Drive motors into the motor groups below, separated by commas, i.e. motor_group(Motor1,Motor2,Motor3).
//You will input whatever motor names you chose when you configured your robot using the sidebar configurer, they don't have to be "Motor1" and "Motor2".

//Left Motors:
motor_group(MotorL1,MotorL2,MotorL3),

//Right Motors:
motor_group(MotorR1,MotorR2,MotorR3),

//Specify the PORT NUMBER of your inertial sensor, in PORT format (i.e. "PORT1", not simply "1"):
PORT17,
//Input your wheel diameter. (4" omnis are actually closer to 4.125"):
3.25,

//External ratio, must be in decimal, in the format of input teeth/output teeth.
//If your motor has an 84-tooth gear and your wheel has a 60-tooth gear, this value will be 1.4.
//If the motor drives the wheel directly, this value is 1:
0.75,

//Gyro scale, this is what your gyro reads when you spin the robot 360 degrees.
//For most cases 360 will do fine here, but this scale factor can be very helpful when precision is necessary.
360,

/*---------------------------------------------------------------------------*/
/*                                  PAUSE!                                   */
/*                                                                           */
/*  The rest of the drive constructor is for robots using POSITION TRACKING. */
/*  If you are not using position tracking, leave the rest of the values as  */
/*  they are.                                                                */
/*---------------------------------------------------------------------------*/

//If you are using ZERO_TRACKER_ODOM, you ONLY need to adjust the FORWARD TRACKER CENTER DISTANCE.

//FOR HOLONOMIC DRIVES ONLY: Input your drive motors by position. This is only necessary for holonomic drives, otherwise this section can be left alone.
//LF:      //RF:    
PORT1,     -PORT2,

//LB:      //RB: 
PORT3,     -PORT4,

//If you are using position tracking, this is the Forward Tracker port (the tracker which runs parallel to the direction of the chassis).
//If this is a rotation sensor, enter it in "PORT1" format, inputting the port below.
//If this is an encoder, enter the port as an integer. Triport A will be a "1", Triport B will be a "2", etc.
3,

//Input the Forward Tracker diameter (reverse it to make the direction switch):
2.75,

//Input Forward Tracker center distance (a positive distance corresponds to a tracker on the right side of the robot, negative is left.)
//For a zero tracker tank drive with odom, put the positive distance from the center of the robot to the right side of the drive.
//This distance is in inches:
-2,

//Input the Sideways Tracker Port, following the same steps as the Forward Tracker Port:
1,

//Sideways tracker diameter (reverse to make the direction switch):
-2.75,

//Sideways tracker center distance (positive distance is behind the center of the robot, negative is in front):
5.5

);

int current_auton_selection = 0;
bool auto_started = false;

/**
 * Function before autonomous. It prints the current auton number on the screen
 * and tapping the screen cycles the selected auton by 1. Add anything else you
 * may need, like resetting pneumatic components. You can rename these autons to
 * be more descriptive, if you like.
 */
void l1_pressed(){
  LiftMotorGroup.spin(reverse);
}
void l1_released(){
 LiftMotorGroup.stop(hold);
}
void l2_pressed(){
  LiftMotorGroup.spin(forward);
}
void l2_released(){
  LiftMotorGroup.stop(hold);
}
void r1_pressed(){
  Pneumatics.set(true);
}
void r1_released(){
  Pneumatics.set(true);
}
void r2_pressed(){
  Pneumatics.set(false);
}
void r2_released(){
  Pneumatics.set(false);
}
void up_pressed(){
  ToggleSpinner.spin(reverse);
}
void up_released(){
  ToggleSpinner.stop(hold);
}
void down_pressed(){
  ToggleSpinner.spin(forward);
}
void down_released(){
  ToggleSpinner.stop(hold);
}
void pre_auton() {
  // Initializing Robot Configuration. DO NOT REMOVE!
  vexcodeInit();
  default_constants();
  LiftMotorGroup.setVelocity(100, percent);
  ToggleSpinner.setVelocity(100,percent);
 

/**
 * Auton function, which runs the selected auton. Case 0 is the default,
 * and will run in the brain screen goes untouched during preauton. Replace
 * drive_test(), for example, with your own auton function you created in
 * autons.cpp and declared in autons.h.
 */
}
void autonomous(void) {
  default_constants();
  chassis.set_heading(0);
/* flip ToggleSpinner below */
chassis.drive_timeout = 500;
chassis.drive_distance(-5);
ToggleSpinner.spinFor(reverse,2,turns,true);
/* Loading 1st pin*/
chassis.drive_timeout = 1000;
chassis.drive_distance(18.8);
chassis.turn_to_angle(90);
LiftMotorGroup.spinFor(reverse,0.25, turns,true);
chassis.drive_timeout =1470;
chassis.drive_distance(9);
chassis.drive_max_voltage=3.5;
chassis.drive_distance(3.2);
vex::task::sleep(700);
LiftMotorGroup.spinFor(forward,0.2,turns,true);
Pneumatics.set(true);
vex::task::sleep(700);
/*Scored pin*/ 
chassis.drive_max_voltage=10;
chassis.drive_distance(-17);
chassis.turn_to_angle(47);
chassis.drive_max_voltage=10;
chassis.drive_timeout =1150;
chassis.drive_distance(19);
chassis.drive_max_voltage=3;
chassis.drive_distance(5);
Pneumatics.set(false);
/*Picking up cone*/
LiftMotorGroup.spinFor(reverse,0.45, turns,true);
chassis.drive_max_voltage=7;
chassis.drive_distance(6.5);
chassis.turn_max_voltage=7;
chassis.turn_to_angle(170);
chassis.drive_max_voltage=12;
chassis.drive_distance(9);
chassis.drive_max_voltage=3;
chassis.drive_distance(4);
LiftMotorGroup.spinFor(forward,0.25, turns,true);
Pneumatics.set(true);

/*Picking up cone
chassis.turn_to_angle(0);
chassis.drive_distance(-15);
chassis.drive_distance(15);
 Score cone 
chassis.turn_to_angle(-45);
chassis.drive_distance(-25.5);
 Pick up cone 
chassis.turn_to_angle(90);*/
 }

/*---------------------------------------------------------------------------*/
/*                                                                           */
/*                              User Control Task                            */
/*                                                                           */
/*  This task is used to control your robot during the user control phase of */
/*  a VEX Competition.                                                       */
/*                                                                           */
/*  You must modify the code to add your own robot specific commands here.   */
/*---------------------------------------------------------------------------*/

void usercontrol(void) {
  // User control code here, inside the loop
  while (1) {
    // This is the main execution loop for the user control program.
    // Each time through the loop your program should update motor + servo
    // values based on feedback from the joysticks.

    // ........................................................................
    // Insert user code here. This is where you use the joystick values to
    // update your motors, etc.
    // ........................................................................

    //Replace this line with chassis.control_tank(); for tank drive 
    //or chassis.control_holonomic(); for holo drive.
    chassis.control_arcade();

    wait(20, msec); // Sleep the task for a short amount of time to
                    // prevent wasted resources.
  }
}

//
// Main will set up the competition functions and callbacks.
//
int main() {
  // Set up callbacks for autonomous and driver control periods.
  Competition.autonomous(autonomous);
  Competition.drivercontrol(usercontrol);
  Controller1.ButtonL1.pressed(l1_pressed);
  Controller1.ButtonL1.released(l1_released);
  Controller1.ButtonL2.pressed(l2_pressed);
  Controller1.ButtonL2.released(l2_released);
  Controller1.ButtonR1.pressed(r1_pressed);
  Controller1.ButtonR1.released(r1_released);
  Controller1.ButtonR2.pressed(r2_pressed);
  Controller1.ButtonR2.released(r2_released);
  Controller1.ButtonUp.pressed(up_pressed);
  Controller1.ButtonUp.released(up_released);
  Controller1.ButtonDown.pressed(down_pressed);
  Controller1.ButtonDown.released(down_released);


  // Run the pre-autonomous function.
  pre_auton();

  /* Prevent main from exiting with an infinite loop.*/}
