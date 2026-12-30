#include"EnergyLog.h"
EnergyLog::EnergyLog()
{
	logid = "";
	deviceid = "";
	kwh = 0;
	timestamp = "";
}
EnergyLog::EnergyLog(string lid, string did, float k, string time)
{
	logid = lid;
	deviceid = did;
	kwh = k;
	timestamp = time;
}
float EnergyLog::getKwh()
{
	return kwh;
}
void EnergyLog::displayLog()
{
	cout << "Log ID: " << logid << endl;
	cout << "Device ID: " << deviceid << endl;
	cout << "Energy Used: " << kwh << " kWh" << endl;
	cout << "Timestamp: " << timestamp << endl;
}
string EnergyLog::getDeviceID()
{
	return deviceid;
}