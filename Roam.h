#ifndef ROOM_H
#define ROOM_H
#include<iostream>
#include<string>
#include"SmartDevice.h"
using namespace std;
class Room
{
private:
	string roomID;
	string roomName;
	string floor;
	SmartDevice* devices[100];
	int deviceCount;
public:
	Room();
	Room(string id, string name, string f);
	void addDevice(SmartDevice* device);
	void removeDevice(string id);
	void turnAllOff();
	void getRoomStatus();
	string getRoomID();
	~Room();
};
#endif