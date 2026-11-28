#include "vex.h"

using namespace vex;
using signature = vision::signature;
using code = vision::code;

// A global instance of brain used for printing to the V5 Brain screen
brain  Brain;

// VEXcode device constructors
motor MotorL1 = motor(PORT18, ratio6_1, true);
motor MotorL2 = motor(PORT19, ratio6_1, true);
motor MotorL3 = motor(PORT20, ratio18_1, false);
motor MotorR1 = motor(PORT8, ratio6_1, false);
motor MotorR2 = motor(PORT9, ratio6_1, false);
motor MotorR3 = motor(PORT10, ratio18_1, true);
controller Controller1 = controller(primary);
inertial Inertial2 = inertial(PORT2);
digital_out Pneumatics = digital_out(Brain.ThreeWirePort.A);
motor ToggleSpinner = motor(PORT5, ratio18_1, false);
distance Distance14 = distance(PORT14);
limit LimitSwitchB = limit(Brain.ThreeWirePort.B);
motor LiftMotorGroupMotorA = motor(PORT6, ratio18_1, false);
motor LiftMotorGroupMotorB = motor(PORT7, ratio18_1, false);
motor_group LiftMotorGroup = motor_group(LiftMotorGroupMotorA, LiftMotorGroupMotorB);

// VEXcode generated functions
// define variable for remote controller enable/disable
bool RemoteControlCodeEnabled = true;
// define variables used for controlling motors based on controller inputs
bool Controller1UpDownButtonsControlMotorsStopped = true;

// define a task that will handle monitoring inputs from Controller1
int rc_auto_loop_function_Controller1() {
  // process the controller input every 20 milliseconds
  // update the motors based on the input values
  while(true) {
    if(RemoteControlCodeEnabled) {
      // check the ButtonUp/ButtonDown status to control ToggleSpinner
      if (Controller1.ButtonUp.pressing()) {
        ToggleSpinner.spin(reverse);
        Controller1UpDownButtonsControlMotorsStopped = false;
      } else if (Controller1.ButtonDown.pressing()) {
        ToggleSpinner.spin(forward);
        Controller1UpDownButtonsControlMotorsStopped = false;
      } else if (!Controller1UpDownButtonsControlMotorsStopped) {
        ToggleSpinner.stop();
        // set the toggle so that we don't constantly tell the motor to stop when the buttons are released
        Controller1UpDownButtonsControlMotorsStopped = true;
      }
    }
    // wait before repeating the process
    wait(20, msec);
  }
  return 0;
}

/**
 * Used to initialize code/tasks/devices added using tools in VEXcode Pro.
 * 
 * This should be called at the start of your int main function.
 */
void vexcodeInit( void ) {
  task rc_auto_loop_task_Controller1(rc_auto_loop_function_Controller1);
}