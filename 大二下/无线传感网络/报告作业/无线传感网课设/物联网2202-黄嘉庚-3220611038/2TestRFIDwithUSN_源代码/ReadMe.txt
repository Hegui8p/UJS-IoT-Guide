
TestRFIDwithUSN is a RFID test example by using two motes and the hanback RFID Reader.

TestRFIDwithUSN's zero id program is utilized for a serial communication with PC.
(shell command)
make zigbex
make zigbex reinstall.0

TestRFIDwithUSN's one id program is utilized for controlling the hanback RFID Reader.
(shell command)
make zigbex
make zigbex reinstall.1


For compiling Serial_Parsing.c, try to following command

//in cygwin
gcc -o run Simple_serial_program_for_PC.c

./run (run program command)


notice) one mote, having TestRFIDwithUSN and nodeID zero, should be connected with PC by USB cable.
Before test, carefully check and change the COM number in Serial_Parsing.c:

#define MODEMDEVICE "/dev/ttyS0"

ex) COM1 --  #define MODEMDEVICE "/dev/ttyS0"
    COM2 --  #define MODEMDEVICE "/dev/ttyS1"
    COM3 --  #define MODEMDEVICE "/dev/ttyS2"
    COM4 --  #define MODEMDEVICE "/dev/ttyS3"
    ...
   COM99 --  #define MODEMDEVICE "/dev/ttyS98"
  COM100 --  #define MODEMDEVICE "/dev/ttyS99"
