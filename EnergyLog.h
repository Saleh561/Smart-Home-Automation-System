#ifndef ENERGYLOG_H
#define ENERGYLOG_H
#include<iostream>
#include<string>
using namespace std;
class EnergyLog
{
private:
	string logid;
	string deviceid;
	float kwh;
	string timestamp;
public:
	EnergyLog();
	EnergyLog(string lid, string did, float k, string time);
	float getKwh();
	void displayLog();
	string getDeviceID();
};
#endif