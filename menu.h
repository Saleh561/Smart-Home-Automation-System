#include<iostream>
#include"SmartDevice.h"
#include"SecurityCamera.h"
#include"SmartAppliance.h"
#include"SmartLight.h"
#include"SmartLock.h"
#include"SmartSpeaker.h"
#include"Thermostate.h"
#include"Roam.h"
#include"EnergyLog.h"
#include"Automation.h"
using namespace std;
void AdminMenu();
void ownerMenu();
void GuestMenu();
void deviceMenu();
void roamMenu();
void AutomationMenu();
void EnergyMenu();
void Securitymenu();
void voiceMenu();
void addDevice(SmartDevice* devices[], int& deviceCount);
void viewDevices(SmartDevice* devices[], int deviceCount);
void toggleDevice(SmartDevice* devices[], int deviceCount);
void removeDevice(SmartDevice* devices[], int& deviceCount);
void addRoom(Room rooms[], int& roomCount);
void assignDeviceToRoom(Room rooms[], int roomCount, SmartDevice* devices[], int deviceCount);
void viewroomstatus(Room rooms[], int roomCount);
void turnalldevicesoff(Room rooms[], int roomCount);
void createRule(Automation rules[], int& ruleCount);
void viewRules(Automation rules[], int ruleCount);
void deactivateRule(Automation rules[], int ruleCount);
void activateRule(Automation rules[], int ruleCount);
void recordEnergyUsage(EnergyLog logs[], int& logCount);
void monthlyReport(EnergyLog logs[], int logCount);
void compareToAverage(EnergyLog logs[], int logCount);
void viewaccesshistory(SmartDevice* devices[], int deviceCount);
void grantguestaccess(SmartDevice* devices[], int deviceCount);
void startcameraRecording(SmartDevice* devices[], int deviceCount);
void unlockDoor(SmartDevice* devices[], int deviceCount);
void lockDoor(SmartDevice* devices[], int deviceCount);
void playmusicCommand(SmartDevice* devices[], int deviceCount);
void setthermostat(SmartDevice* devices[], int deviceCount);
void turnOffLightCommand(SmartDevice* devices[], int deviceCount);
void turnOnLightCommand(SmartDevice* devices[], int deviceCount);
void guestunlockdoor(SmartDevice* devices[], int deviceCount);
bool isDeviceIDExists(SmartDevice* devices[], int deviceCount, string id);
bool isRoomIDExists(Room rooms[], int roomCount, string id);
