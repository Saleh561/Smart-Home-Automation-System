#ifndef SMARTLIGHT_H
#define SMARTLIGHT_H
#include<iostream>
#include<string>
#include"SmartDevice.h"
using namespace std;
class SmartLight :public SmartDevice
{
private:
	int brightness;
	string colorTemperature;
	string hexColor;
public:
	SmartLight();
	SmartLight(string id, string n, string loc, string firmware, int b, string temp, string color);
	void setBrightness(int b);
	void setColor(string color);
	void toggle();
	void getStatus() const;
	void generateReport()const;
	~SmartLight();
};
#endif