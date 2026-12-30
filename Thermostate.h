#ifndef THERMOSTAT_H
#define THERMOSTAT_H
#include<iostream>
#include<string>
#include"SmartDevice.h"
using namespace std;
class Thermostat :public SmartDevice
{
private:
	int targetTemperature;
	int currentTemperature;
	string mode;
	string scheduleTime;
	bool scheduleActive;
	double scheduleTemperature;
public:
	Thermostat();
	Thermostat(string id, string name, string location, string firmware, int targetTemp, int currentTemp, string mode);
	void setTemp(int temp);
	int getTemp();
	void changeMode(string m);
	void toggle();
	void getStatus()const;
	void generateReport()const;
	void restart();
	void schedule(string time, double temp);
	void displaySchedule();
	void cancelSchedule();
	~Thermostat() {}
};
#endif