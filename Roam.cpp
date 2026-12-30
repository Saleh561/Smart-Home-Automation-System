#include"Roam.h"
Room::Room()
{
	roomID = "";
	roomName = "";
	floor = "";
	deviceCount = 0;
}
Room::Room(string id, string name, string f)
{
	roomID = id;
	roomName = name;
	floor = f;
	deviceCount = 0;
}
void Room::addDevice(SmartDevice* device)
{
	devices[deviceCount] = device;
	deviceCount++;
	cout << "Device Added To Room" << endl;
}
void Room::removeDevice(string id)
{
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			for (int j = i; j < deviceCount - 1; j++)
			{
				devices[j] = devices[j + 1];
			}
			deviceCount--;
			cout << "Device Removed From Room" << endl;
			return;
		}
	}
	cout << "Device Not Found" << endl;
}
void Room::turnAllOff()
{
	for (int i = 0; i < deviceCount; i++)
	{
		devices[i]->toggle();
	}
	cout << "All Devices Updated" << endl;
}
void Room::getRoomStatus()
{
	cout << "====================" << endl;
	cout << "ROOM STATUS" << endl;
	cout << "====================" << endl;
	cout << "Room ID: " << roomID << endl;
	cout << "Room Name: " << roomName << endl;
	cout << "Floor: " << floor << endl;
	for (int i = 0; i < deviceCount; i++)
	{
		devices[i]->generateReport();
	}
}
string Room::getRoomID()
{
	return roomID;
}
Room::~Room()
{
}