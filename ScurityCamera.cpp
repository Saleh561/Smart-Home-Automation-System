#include"SecurityCamera.h"
SecurityCamera::SecurityCamera():SmartDevice(){
	resolution = " ";
	motionSensitivity = 0;
	angle = 0;
	isRecording = false;
}
SecurityCamera::SecurityCamera(string id, string name, string location,
	string firmware, string res, int sensitivity, int ang)
	:SmartDevice(id, name, location, firmware)
{
	resolution = res;
	motionSensitivity = sensitivity;
	angle = ang;
	isRecording = false;
}
SecurityCamera::SecurityCamera(const SecurityCamera& obj)
	:SmartDevice(obj)
{
	resolution = obj.resolution;
	isRecording = obj.isRecording;
	motionSensitivity = obj.motionSensitivity;
	angle = obj.angle;
}
SecurityCamera::~SecurityCamera()
{
}

void SecurityCamera::toggle()
{
	if (getPowerState())
	{
		setPowerState(false);
		cout << "Camera OFF" << endl;
	}
	else
	{
		setPowerState(true);
		cout << "Camera ON" << endl;
	}
}
void SecurityCamera::getStatus()const
{
	cout << "\nCamera Status" << endl;
	cout << "Resolution : " << resolution << endl;
	cout << "Recording : " << (isRecording ? "Yes" : "No") << endl;
	cout << "Motion Sensitivity : " << motionSensitivity << endl;
}
void SecurityCamera::generateReport()const
{
	cout << "\nSecurity Camera Report" << endl;
	cout << "Resolution : " << resolution << endl;
	cout << "Viewing Angle : " << angle << endl;
}
void SecurityCamera::startRecording()
{
	isRecording = true;
	cout << "Recording Started" << endl;
}
void SecurityCamera::captureSnapshot()
{
	cout << "Snapshot Captured" << endl;
}
void SecurityCamera::setMotionAlert(int sensitivity)
{
	motionSensitivity = sensitivity;
}

