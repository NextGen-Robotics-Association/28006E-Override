using namespace vex;

extern brain Brain;

// VEXcode devices
extern motor MotorL1;
extern motor MotorL2;
extern motor MotorL3;
extern motor MotorR1;
extern motor MotorR2;
extern motor MotorR3;
extern controller Controller1;
extern inertial Inertial2;
extern digital_out Pneumatics;
extern motor ToggleSpinner;
extern distance Distance14;
extern limit LimitSwitchB;
extern motor_group LiftMotorGroup;

/**
 * Used to initialize code/tasks/devices added using tools in VEXcode Pro.
 * 
 * This should be called at the start of your int main function.
 */
void  vexcodeInit( void );