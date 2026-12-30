#include"Thermostate.h"
Thermostat::Thermostat() {

}
Thermostat::Thermostat(string id, string name,
	string location, string firmware,
	int targetTemp, int currentTemp,
	string mode)
	:SmartDevice(id, name, location, firmware)
{
	targetTemperature = targetTemp;
	currentTemperature = currentTemp;
	this->mode = mode;
	scheduleTime = "";
	scheduleActive = false;
	scheduleTemperature = 0;
}
void Thermostat::setTemp(int temp)
{
	targetTemperature = temp;
}
int Thermostat::getTemp() {
	return targetTemperature;
}
void Thermostat::changeMode(string m)
{
	mode = m;
}
void Thermostat::toggle()
{
	if (getPowerState())
		setPowerState(false);
	else
		setPowerState(true);
}
void Thermostat::getStatus()const
{
	cout << "\nThermostat Status" << endl;
	cout << "Device ID : " << getDeviceID() << endl;
	cout << "Name : " << getName() << endl;
	cout << "Location : " << getLocation() << endl;
	cout << "Current Temperature : " << currentTemperature << endl;
	cout << "Target Temperature : " << targetTemperature << endl;
	cout << "Mode : " << mode << endl;
	cout << "Power : ";
	if (getPowerState())
		cout << "ON" << endl;
	else
		cout << "OFF" << endl;
}

void Thermostat::generateReport()const
{
	cout << "\n--- Thermostat Report ---" << endl;
	cout << "Device : " << getName() << endl;
	cout << "Current Temp : " << currentTemperature << endl;
	cout << "Target Temp : " << targetTemperature << endl;
	cout << "Mode : " << mode << endl;
}

void Thermostat::restart()
{
	cout << "Thermostat Restarted Successfully." << endl;
}

void Thermostat::schedule(string time, double temp)
{
	scheduleTime = time;
	scheduleTemperature = temp;
	scheduleActive = true;

	cout << "Thermostat Scheduled at "
		<< scheduleTime
		<< " With Temperature "
		<< scheduleTemperature
		<< " C" << endl;
}

void Thermostat::displaySchedule()
{
	if (scheduleActive)
	{
		cout << "Thermostat Scheduled at "
			<< scheduleTime
			<< " With Temperature "
			<< scheduleTemperature
			<< " C" << endl;
	}
	else
	{
		cout << "No Active Schedule." << endl;
	}
}

void Thermostat::cancelSchedule()
{
	scheduleTime = "";
	scheduleTemperature = 0;
	scheduleActive = false;

	cout << "Schedule Cancelled Successfully." << endl;
}