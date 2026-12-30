#ifndef SECURITYCAMERA_H
#define SECURITYCAMERA_H
#include<iostream>
#include<string>
#include"SmartDevice.h"
using namespace std;
class SecurityCamera :public SmartDevice
{
private:
	string resolution;
	bool isRecording;
	int motionSensitivity;
	int angle;
public:
	SecurityCamera();
	SecurityCamera(string id, string name, string location, string firmware, string res, int sensitivity, int ang);
	SecurityCamera(const SecurityCamera& obj);
	~SecurityCamera();
	void toggle();
	void getStatus()const;
	void generateReport()const;
	void startRecording();
	void captureSnapshot();
	void setMotionAlert(int sensitivity);
};
#endif