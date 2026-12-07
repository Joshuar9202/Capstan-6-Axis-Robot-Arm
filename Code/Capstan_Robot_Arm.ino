#include <SimpleFOC.h>
#include <AccelStepper.h>
#include <MultiStepper.h> 

AccelStepper stepperBase(AccelStepper::DRIVER, 2, 5);
AccelStepper stepperElbow(AccelStepper::DRIVER, 3, 6);
AccelStepper stepperTurret(AccelStepper::DRIVER, 4, 7);

MultiStepper steppers;

MagneticSensorAnalog sensorL = MagneticSensorAnalog(PC1, 14, 1020);
MagneticSensorAnalog sensorR = MagneticSensorAnalog(PA4, 14, 1020);
MagneticSensorAnalog sensorT = MagneticSensorAnalog(PC2, 14, 1020);

// all drivers need to have their own individual hardware timers, so the pins used matters heavily.
BLDCDriver3PWM driverL = BLDCDriver3PWM(PA0, PA1, PA15, PC4);
BLDCMotor motorL = BLDCMotor(7);

BLDCDriver3PWM driverR = BLDCDriver3PWM(PB6, PB8, PB9, PB5); 
BLDCMotor motorR = BLDCMotor(7);

BLDCDriver3PWM driverT = BLDCDriver3PWM(PC6, PC7, PC8, PC5); 
BLDCMotor motorT = BLDCMotor(7);

float angleL = 0;
float angleR = 0;
float angleT = 0;

float targetAngleT = 0;

float angleElbow = 0;
float angleBase = 0;
float angleTurret = 0;
Commander command = Commander(Serial);
void doAngleL(char* cmd) { command.scalar(&angleL, cmd); }
void doAngleR(char* cmd) { command.scalar(&angleR, cmd); }
void doAngleT(char* cmd) { command.scalar(&angleT, cmd); }

void doAngleElbow(char* cmd) { command.scalar(&angleElbow, cmd); }
void doAngleBase(char* cmd) { command.scalar(&angleBase, cmd); }
void doAngleTurret(char* cmd) { command.scalar(&angleTurret, cmd); }

float startTime = 0;

void setup() {
  Serial.begin(115200);

  // enable monitoring for debugging
  motorL.useMonitoring(Serial);
    //display variables
  motorL.monitor_variables = _MON_TARGET | _MON_ANGLE; 
    // downsampling
  motorL.monitor_downsample = 100; // default 100

  motorR.useMonitoring(Serial);
    //display variables
  motorR.monitor_variables = _MON_TARGET | _MON_ANGLE; 
    // downsampling
  motorR.monitor_downsample = 100; // default 100

  motorT.useMonitoring(Serial);
    //display variables
  motorT.monitor_variables = _MON_TARGET | _MON_ANGLE; 
    // downsampling
  motorT.monitor_downsample = 100; // default 100

  // Stepper motor setup
  // Configure each stepper

  // Then give them to MultiStepper to manage
  steppers.addStepper(stepperTurret);
  steppers.addStepper(stepperBase);
  steppers.addStepper(stepperElbow);

  stepperTurret.setMaxSpeed(1000);
  stepperBase.setMaxSpeed(1000);
  stepperElbow.setMaxSpeed(1000);

  stepperTurret.setAcceleration(250); // Set acceleration value for the stepper
  stepperBase.setAcceleration(250);
  stepperElbow.setAcceleration(250);

  Serial.println(F("Stepper Motors Ready."));

  SimpleFOCDebug::enable(&Serial);

  // initialise magnetic sensor hardware
  sensorL.init();
  sensorR.init();
  sensorT.init();
  // // link the motor to the sensor
  motorL.linkSensor(&sensorL);
  motorR.linkSensor(&sensorR);
  motorT.linkSensor(&sensorT);


  // driver config
  //power supply voltage [V]
  driverL.voltage_power_supply = 12;
  driverL.init();
  driverR.voltage_power_supply = 12;
  driverR.init();
  driverT.voltage_power_supply = 12;
  driverT.init();

  // link the motor and the driver
  motorL.linkDriver(&driverL);
  motorR.linkDriver(&driverR);
  motorT.linkDriver(&driverT);

  // // choose FOC modulation (optional)
  motorL.foc_modulation = FOCModulationType::SpaceVectorPWM;
  motorR.foc_modulation = FOCModulationType::SpaceVectorPWM;
  motorT.foc_modulation = FOCModulationType::SpaceVectorPWM;

  // set motion control loop to be used
  motorL.controller = MotionControlType::angle;
  motorR.controller = MotionControlType::angle;
  motorT.controller = MotionControlType::angle;

  // velocity PI controller parameters
  motorL.PID_velocity.P = 0.1f;
  motorL.PID_velocity.I = 10;
  motorL.PID_velocity.D = 0;

  motorR.PID_velocity.P = 0.1f;
  motorR.PID_velocity.I = 10;
  motorR.PID_velocity.D = 0;

  motorT.PID_velocity.P = 0.1f;
  motorT.PID_velocity.I = 10;
  motorT.PID_velocity.D = 0;

  // maximal voltage to be set to the motor
  motorL.voltage_limit = 6;
  motorR.voltage_limit = 6;
  motorT.voltage_limit = 6;

  // velocity low pass filtering time constant
  // the lower the less filtered
  motorL.LPF_velocity.Tf = 0.01f;
  motorR.LPF_velocity.Tf = 0.01f;
  motorT.LPF_velocity.Tf = 0.01f;

  // angle P controller
  motorL.P_angle.P = 15;
  motorR.P_angle.P = 15;
  motorT.P_angle.P = 15;

  // maximal velocity of the position control
  motorL.velocity_limit = 10;
  motorR.velocity_limit = 10;
  motorT.velocity_limit = 10;
  
  // comment out if not needed
  motorL.useMonitoring(Serial);
  motorR.useMonitoring(Serial);
  motorT.useMonitoring(Serial);

  // initialize motor
  motorL.init();
  motorR.init();
  motorT.init();

  // Skips the calibration sequence for motorT because the friction in the system returns incorrect values
  // These values might be different for you
  // align sensor and start FOC
  motorT.zero_electric_angle = 6.1f;
  motorT.sensor_direction = Direction::CCW;

  motorL.initFOC();
  motorR.initFOC();
  motorT.initFOC();

  // add target commands for debugging
  command.add('L', doAngleL, "target angle L");
  command.add('R', doAngleR, "target angle R");
  command.add('T', doAngleT, "target angle T");

  command.add('E', doAngleElbow, "target angle elbow");
  command.add('B', doAngleBase, "target angle base");
  command.add('Y', doAngleTurret, "target angle turret");
  
  Serial.println(F("FOC ready."));
      
  Serial.println("Starting Demo");
  _delay(1000);


  // Note: the addition at the end of the target sine function (e.g. +2 for targetAngleR) will be different for your motor depending on what your encoder zero position is.

  Serial.println("Running Wrist Pitch");
  startTime = millis();

  while (millis() - startTime < 8000){
    float targetAngleR = 1.5*sin(millis() * 0.0015f)+2;
    motorR.loopFOC();
    motorR.move(targetAngleR);

    float targetAngleL = -1.5*sin(millis() * 0.0015f)+4.5;
    motorL.loopFOC();
    motorL.move(targetAngleL);
    motorL.monitor();
  }


  Serial.println("Running Wrist Yaw");
  startTime = millis();

  while (millis() - startTime < 8000){
    targetAngleT = -(0.3*sin(millis() * 0.003f)+3.25);
    motorT.loopFOC();
    motorT.move(targetAngleT);
    motorT.monitor();
  }


  Serial.println("Running Wrist Roll");
  startTime = millis();

  while (millis() - startTime < 8000){
    float targetAngleR = 1.25*sin(millis() * 0.006f)+2;
    motorR.loopFOC();
    motorR.move(targetAngleR);

    float targetAngleL = 1.25*sin(millis() * 0.006f)+4.5;
    motorL.loopFOC();
    motorL.move(targetAngleL);
    motorL.monitor();
  }




    Serial.println("Running Turret");
  stepperTurret.moveTo(100);
  stepperTurret.runToPosition();

  stepperTurret.moveTo(-100); 
  stepperTurret.runToPosition();

  stepperTurret.moveTo(0);
  stepperTurret.runToPosition();


  Serial.println("Running Base");
  stepperBase.moveTo(65);
  stepperBase.runToPosition();

  stepperBase.moveTo(-90);
  stepperBase.runToPosition();


  Serial.println("Running Elbow");
  stepperElbow.moveTo(3500);
  stepperElbow.runToPosition();

  
  stepperElbow.moveTo(2500);
  stepperElbow.runToPosition();      

  Serial.println("Running Base");
  stepperBase.moveTo(80);
  stepperBase.runToPosition();





  Serial.println("Running Turret");
  stepperTurret.moveTo(100);
  stepperTurret.runToPosition();

  stepperTurret.moveTo(-100); 
  stepperTurret.runToPosition();

  stepperTurret.moveTo(0);
  stepperTurret.runToPosition();


  Serial.println("Resetting");

  stepperBase.moveTo(0);
  stepperBase.runToPosition();

  stepperElbow.moveTo(0);
  stepperElbow.runToPosition();
}

void loop() {

    // loops FOC for each motor. Motors can be run to position in the serial monitor using commands such as L2.5, R-2.5, or T2 for motorL, motorR, and motorT respectively.
    motorL.loopFOC();
    motorR.loopFOC();
    motorT.loopFOC();

    motorL.move(angleL);
    motorL.move(angleR);
    motorL.move(angleT);

    command.run();

    // // Sensor Outputs for Debugging
    // sensorL.update();
    //   sensorR.update();
    //   sensorT.update();
    //   // display the angle and the angular velocity to the terminal
    //   Serial.print(sensorL.getAngle());
    //   Serial.print(" | ");
    //   Serial.print(sensorR.getAngle());
    //   Serial.print(" | ");
    //   Serial.print(sensorT.getAngle());
    //   Serial.println(" | ");
}
