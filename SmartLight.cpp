#include"SmartLight.h"
SmartLight::SmartLight() :SmartDevice()
{
	brightness = 0;
	colorTemperature = "Warm";
	hexColor = "#FFFFFF";
}
SmartLight::SmartLight(string id, string n, string loc, string firmware, int b, string temp, string color) 
	:SmartDevice (id, n, loc, firmware)
{
	brightness = b;
	colorTemperature = temp;
	hexColor = color;
}
void SmartLight::setBrightness(int b)
{
	brightness = b;
}
void SmartLight::setColor(string color)
{
	hexColor = color;
}
void SmartLight::toggle()
{
	if (getPowerState())
		 setPowerState( false);
	else
		setPowerState( true);
}
void SmartLight::getStatus()const
{
	if (getPowerState())
		cout << "Smart Light ON" << endl;
	else
		cout << "Smart Light OFF" << endl;;
}
void SmartLight::generateReport() const
{
	cout << "====================" << endl;
	cout << "SMART LIGHT REPORT" << endl;
	cout << "====================" << endl;
	cout << "Device ID: " << getDeviceID() << endl;
	cout << "Name: " << getName() << endl;
	cout << "Location: " << getLocation() << endl;
	cout << "Firmware: " << getFirmwareVersion() << endl;
	cout << "Brightness: " << brightness << endl;
	cout << "Color Temperature: " << colorTemperature << endl;
	cout << "Color: " << hexColor << endl;
	cout << "Status: ";
	getStatus(); cout << endl;
}
SmartLight::~SmartLight()
{
}