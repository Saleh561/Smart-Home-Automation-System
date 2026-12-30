#include"menu.h"
SmartDevice* Device[100];
int devicecount = 0;
Room* room = new Room[100];
int roamcount = 0;
Automation* autum = new Automation[100];
int automationcount = 0;
EnergyLog* energylog = new EnergyLog[100];
int enegycount = 0;
void ownerMenu()
{
	char choice;
	char roomchoice;
	char energychoice;
	char securitychoice;
	char voicechoice;
	do
	{
	cout << "====================" << endl;
	cout << "OWNER MENU" << endl;
	cout << "====================" << endl;
	cout << "1.Add Device" << endl;
	cout << "2.View Devices" << endl;
	cout << "3.Room Management" << endl;
	cout << "4.Energy Monitoring" << endl;
	cout << "5.Security Control" << endl;
	cout << "6.Voice Commands" << endl;
	cout << "7.Logout" << endl;
	cout << "Enter Choice: ";
		cin >> choice;
		switch (choice)
		{
		case '1':
			addDevice(Device, devicecount);
			break;
		case '2':
			viewDevices(Device, devicecount);
			break;
		case '3':
			roamMenu();
			break;
		case '4':
				EnergyMenu();
			break;
		case '5':
			 Securitymenu();
			break;
		case '6':
			voiceMenu();
			break;
		case '7':
			cout << "Logged Out" << endl;
			break;
		default:
			cout << "Invalid Choice" << endl;
		}
	} while (choice != '7');
}
void GuestMenu() {
	char choice;
	do {
		cout << "====================" << endl;
		cout << "     GUEST MENU" << endl;
		cout << "====================" << endl;
		cout << "1. View Devices" << endl;
		cout << "2. View Room Status" << endl;
		cout << "3. Use Voice Commands" << endl;
		cout << "4. Unlock Door" << endl;
		cout << "5. Logout" << endl;
		cout << "Enter Choice: ";
		cin >> choice;
		switch (choice) {
		case '1':
			viewDevices(Device, devicecount);
			break;
		case '2':
			viewroomstatus(room, roamcount);
			break;
		case '3':
			voiceMenu();
			break;
		case '4':
			guestunlockdoor(Device, devicecount);
			break;
		case '5':
			cout << "Logout Successful\n";
			break;
		default:
			cout << "Invalid Choice\n";
		}
	} while (choice != 'E' && choice != 'e');
}
void guestunlockdoor(SmartDevice* devices[], int deviceCount)
{
	string id;
	string code;
	bool found = false;
	cin.ignore();
	cout << "Enter Lock ID: ";
	getline(cin, id);
	cout << "Enter Guest Code: ";
	getline(cin, code);
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			SmartLock* lock = dynamic_cast<SmartLock*>(devices[i]);
			if (lock != NULL)
			{
				lock->unlockWithGuestCode(code);
				found = true;
			}
			break;
		}
	}
	if (!found)
	{
		cout << "Lock Not Found" << endl;
	}
}
void AdminMenu() {
	char choice;
	do {
		cout << "=================\n";
		cout << "   ADMIN MENU\n";
		cout << "=================\n";
		cout << "1. Device Management\n";
		cout << "2. Room Grouping\n";
		cout << "3. Automation Rules\n";
		cout << "4. Energy Monitoring\n";
		cout << "5. Security & Access Control\n";
		cout << "6. Voice Command Simulation\n";
		cout << "7. Logout\n";
		cout << "Enter Choice: ";
		cin >>choice;
		switch (choice) {
		case '1':
			deviceMenu();
			break;
		case '2':
			roamMenu();
			break;
		case '3':
			AutomationMenu();
			break;
		case '4':
			EnergyMenu();
			break;
		case '5':
			Securitymenu();
			break;
		case '6':
			voiceMenu();
			break;
		case '7':
			cout << "Logout Successful\n";
			break;
		default:
			cout << "Invalid Choice\n";
		}
	} while (choice !='7');
}
void deviceMenu() {
	char c;
	do {
		cout << "=========================" << endl;
		cout << "   DEVICE MANAGEMENT" << endl;
		cout << "=========================" << endl;
		cout << "1. Register Device" << endl;
		cout << "2. View Devices" << endl;
		cout << "3. Toggle Device" << endl;
		cout << "4. Remove Device" << endl;
		cout << "5. Back" << endl;
		cout << "Enter Choice: ";
		cin >> c;
		switch (c) {
		case '1':
			addDevice(Device, devicecount);
			break;
		case '2':
			viewDevices(Device, devicecount);
			break;
		case '3':
			toggleDevice(Device, devicecount);
			break;
		case '4':
			removeDevice(Device, devicecount);
			break;
		case'5':
			cout << "Loging Out" << endl;
			break;
		default:
			cout << "Invalid Input " << endl;
		}
		
		

	} while (c != '5');
}
bool isDeviceIDExists(SmartDevice* devices[], int deviceCount, string id)
{
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			return true;
		}
	}
	return false;
}

// add device
void addDevice(SmartDevice* devices[], int& deviceCount)
{
	int choice;
	string name, location, firmware, id;
	cout << "====================" << endl;
	cout << "ADD DEVICE" << endl;
	cout << "====================" << endl;
	cout << "1.Smart Light" << endl;
	cout << "2.Thermostat" << endl;
	cout << "3.Security Camera" << endl;
	cout << "4.Smart Lock" << endl;
	cout << "5.Smart Speaker" << endl;
	cout << "Enter Choice: ";
	cin >> choice;
	cout << "Enter Device ID: ";
	cin >> id;
	if (isDeviceIDExists(devices, deviceCount, id))
	{
		cout << "Device ID Already Exists" << endl;
		return;
	}
	cin.ignore();
	cout << "Enter Device Name: ";
	getline(cin, name);
	cout << "Enter Location: ";
	getline(cin, location);
	cout << "Enter Firmware Version: ";
	getline(cin, firmware);
	switch (choice)
	{
	case 1:
	{
		int brightness;
		string colorTemp, hexColor;
		cout << "Enter Brightness: ";
		cin >> brightness;
		cin.ignore();
		cout << "Enter Color Temperature: ";
		getline(cin, colorTemp);
		cout << "Enter Hex Color: ";
		getline(cin, hexColor);
		devices[deviceCount] = new SmartLight(id, name, location, firmware, brightness, colorTemp, hexColor);
		deviceCount++;
		cout << "Smart Light Added Successfully" << endl;
		break;
	}
	case 2:
	{
		float targetTemp, currentTemp;
		string mode;
		cout << "Enter Target Temperature: ";
		cin >> targetTemp;
		cout << "Enter Current Temperature: ";
		cin >> currentTemp;
		cin.ignore();
		cout << "Enter Mode: ";
		getline(cin, mode);
		devices[deviceCount] = new Thermostat(id, name, location, firmware, targetTemp, currentTemp, mode);
		deviceCount++;
		cout << "Thermostat Added Successfully" << endl;
		break;
	}
	case 3:
	{
		string resolution;
		int sensitivity, angle;
		cout << "Enter Resolution: ";
		getline(cin, resolution);
		cout << "Enter Motion Sensitivity: ";
		cin >> sensitivity;
		cout << "Enter Camera Angle: ";
		cin >> angle;
		devices[deviceCount] = new SecurityCamera(id, name, location, firmware, resolution, sensitivity, angle);
		deviceCount++;
		cout << "Security Camera Added Successfully" << endl;
		break;
	}
	case 4:
	{
		string accessCode;
		cin.ignore();
		cout << "Enter Access Code: ";
		getline(cin, accessCode);
		devices[deviceCount] = new SmartLock(id, name, location, firmware, accessCode);
		deviceCount++;
		cout << "Smart Lock Added Successfully" << endl;
		break;
	}
	case 5:
	{
		devices[deviceCount] = new SmartSpeaker(id, name, location, firmware);
		deviceCount++;
		cout << "Smart Speaker Added Successfully" << endl;
		break;
	}
	case'6':
		cout << "Loging Out" << endl;
		break;
	default:
		cout << "Invalid Input " << endl;
	}
}
void viewDevices(SmartDevice* devices[], int deviceCount)
{
	if (deviceCount == 0)
	{
		cout << "No Devices Found" << endl;
		return;
	}
	cout << "====================" << endl;
	cout << "VIEW DEVICES" << endl;
	cout << "====================" << endl;
	for(int i = 0; i < deviceCount; i++)
	{
		cout << "Device " << i + 1 << endl;
		devices[i]->generateReport();
		cout << endl;
	}
}
void toggleDevice(SmartDevice* devices[], int deviceCount)
{
	string id;
	bool found = false;
	if (deviceCount == 0)
	{
		cout << "No Devices Found" << endl;
		return;
	}
	cout << "Enter Device ID: ";
	cin.ignore();
	getline(cin, id);
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			devices[i]->toggle();
			cout << "Device Status Changed Successfully" << endl;
			devices[i]->getStatus();
			found = true;
			break;
		}
	}
	if (!found)
	{
		cout << "Device Not Found" << endl;
	}
}

void removeDevice(SmartDevice* devices[], int& deviceCount)
{
	string id;
	bool found = false;
	if (deviceCount == 0)
	{
		cout << "No Devices Found" << endl;
		return;
	}
	cout << "Enter Device ID: ";
	cin.ignore();
	getline(cin, id);
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			delete devices[i];
			for (int j = i; j < deviceCount - 1; j++)
			{
				devices[j] = devices[j + 1];
			}
			deviceCount--;
			cout << "Device Removed Successfully" << endl;
			found = true;
			break;
		}
	}
	if (!found)
	{
		cout << "Device Not Found" << endl;
	}
}
bool isRoomIDExists(Room rooms[], int roomCount, string id)
{
	for (int i = 0; i < roomCount; i++)
	{
		if (rooms[i].getRoomID() == id)
		{
			return true;
		}
	}
	return false;
}
void roamMenu() {
	char c;
	do
	{
		cout << "=====================" << endl;
		cout << "    ROOM GROUPING" << endl;
		cout << "=====================" << endl;
		cout << "1. Add Room" << endl;
		cout << "2. Assign Device To Room" << endl;
		cout << "3. View Room Status" << endl;
		cout << "4. Turn All Devices Off" << endl;
		cout << "5. Back" << endl;
		cout << "Enter Choice: ";
		cin >> c;
		switch (c) {
		case '1':
			addRoom(room, roamcount);
			break;
		case '2':
			assignDeviceToRoom(room, roamcount, Device, devicecount);
			break;
		case '3':
			viewroomstatus(room, roamcount);
			break;
		case '4':
			turnalldevicesoff(room, roamcount);
			break;
		case'5':
			cout << "Loging Out" << endl;
			break;
		default:
			cout << "Invalid Input " << endl;
		}
	} while (c != '5');
}
void addRoom(Room rooms[], int& roomCount)
{
	string roomid;
	string roomname;
	string floor;
	cin.ignore();
	cout << "Enter Room ID: ";
	getline(cin, roomid);

	if (isRoomIDExists(rooms, roomCount, roomid))
	{
		cout << "Room ID Already Exists" << endl;
		return;
	}
	cout << "Enter Room Name: ";
	getline(cin, roomname);
	cout << "Enter Floor: ";
	getline(cin, floor);
	rooms[roomCount] = Room(roomid, roomname, floor);
	roomCount++;
	cout << "Room Added Successfully" << endl;
}
void assignDeviceToRoom(Room rooms[], int roomCount, SmartDevice* devices[], int deviceCount)
{
	string roomid, deviceid;
	bool rfound = false, dfound = false;
	cin.ignore();
	cout << "Enter Room ID: ";
	getline(cin, roomid);
	cout << "Enter Device ID: ";
	getline(cin, deviceid);
	for (int i = 0; i < roomCount; i++)
	{
		if (rooms[i].getRoomID() == roomid)
		{
			rfound = true;
			for (int j = 0; j < deviceCount; j++)
			{
				if (devices[j]->getDeviceID() == deviceid)
				{
					rooms[i].addDevice(devices[j]);

					cout << "Device Assigned To Room" << endl;
					dfound = true;
					break;
				}
			}
			break;
		}
	}
	if (!rfound)
	{
		cout << "Room Not Found" << endl;
	}
	if (!dfound && rfound)
	{
		cout << "Device Not Found" << endl;
	}
}
void viewroomstatus(Room rooms[], int roomCount)
{
	string roomid;
	bool found = false;
	cin.ignore();
	cout << "Enter Room ID: ";
	getline(cin, roomid);
	for (int i = 0; i < roomCount; i++)
	{
		if (rooms[i].getRoomID() == roomid)
		{
			rooms[i].getRoomStatus();
			found = true;
			break;
		}
	}
	if (!found)
	{
		cout << "Room Not Found" << endl;
	}
}
void turnalldevicesoff(Room rooms[], int roomCount)
{
	string roomid;
	bool found = false;
	cin.ignore();
	cout << "Enter Room ID: ";
	getline(cin, roomid);
	for (int i = 0; i < roomCount; i++)
	{
		if (rooms[i].getRoomID() == roomid)
		{
			rooms[i].turnAllOff();
			cout << "All Devices Turned OFF in Room" << endl;
			found = true;
			break;
		}
	}
	if (!found)
	{
		cout << "Room Not Found" << endl;
	}
}
void AutomationMenu() {
	char c;
	do
	{
		cout << "=====================" << endl;
		cout << "   AUTOMATION MENU" << endl;
		cout << "=====================" << endl;
		cout << "1. Create Rule" << endl;
		cout << "2. Activate Rule" << endl;
		cout << "3. Deactivate Rule" << endl;
		cout << "4. View Rules" << endl;
		cout << "5. Back" << endl;
		cout << "Enter Choice: ";
		cin >> c;
		switch (c) {
		case '1':
			createRule(autum, automationcount);
			break;
		case '2':
			activateRule(autum, automationcount);
			break;
		case '3':
			deactivateRule(autum, automationcount);
			break;
		case '4':
			viewRules(autum,automationcount);
			break;
		case'5':
			cout << "Loging Out" << endl;
			break;
		default:
			cout << "Invalid Input " << endl;
		}
	} while (c != '5');
}
void createRule(Automation rules[], int& ruleCount)
{
	string ruleid, triggercondition, triggertime, actionlist;
	cin.ignore();
	cout << "Enter Rule ID: ";
	getline(cin, ruleid);
	cout << "Enter Trigger Condition: ";
	getline(cin, triggercondition);
	cout << "Enter Trigger Time: ";
	getline(cin, triggertime);
	cout << "Enter Action List: ";
	getline(cin, actionlist);
	rules[ruleCount] = Automation(ruleid, triggercondition, triggertime, actionlist);
	ruleCount++;
	cout << "Rule Created Successfully" << endl;
}
void activateRule(Automation rules[], int ruleCount)
{
	string ruleid;
	bool found = false;
	cin.ignore();
	cout << "Enter Rule ID: ";
	getline(cin, ruleid);
	for (int i = 0; i < ruleCount; i++)
	{
		if (rules[i].getruleid() == ruleid)
		{
			rules[i].activate();
			cout << "Rule Activated Successfully" << endl;
			found = true;
			break;
		}
	}
	if (!found)
	{
		cout << "Rule Not Found" << endl;
	}
}
void deactivateRule(Automation rules[], int ruleCount)
{
	string ruleid;
	bool found = false;
	cin.ignore();
	cout << "Enter Rule ID: ";
	getline(cin, ruleid);
	for (int i = 0; i < ruleCount; i++)
	{
		if (rules[i].getruleid() == ruleid)
		{
			rules[i].deactivate();
			cout << "Rule Deactivated Successfully" << endl;
			found = true;
			break;
		}
	}
	if (!found)
	{
		cout << "Rule Not Found" << endl;
	}
}
void viewRules(Automation rules[], int ruleCount)
{
	if (ruleCount == 0)
	{
		cout << "No Rules Found" << endl;
		return;
	}
	for (int i = 0; i < ruleCount; i++)
	{
		cout << "====================" << endl;
		rules[i].displayrule();
		cout << "====================" << endl;
	}
}
void EnergyMenu() {
	char c;
	do {
		cout << "=========================" << endl;
		cout << "  ENERGY MONITORING" << endl;
		cout << "=========================" << endl;
		cout << "1. Record Usage" << endl;
		cout << "2. Monthly Report" << endl;
		cout << "3. Compare To Average" << endl;
		cout << "4. Back" << endl;
		cout << "Enter Choice: ";
		cin >> c;
		switch (c) {
		case '1':
			recordEnergyUsage(energylog, enegycount);
			break;
		case '2':
			monthlyReport(energylog, enegycount);
			break;
		case '3':
			compareToAverage(energylog, enegycount);
			break;
		case'4':
			cout << "Loging Out" << endl;
			break;
		default:
			cout << "Invalid Input " << endl;
		}
	} while (c != '5');
}
void recordEnergyUsage(EnergyLog logs[], int& logCount)
{
	string logid;
	string deviceid;
	string timestamp;
	float kwh;
	cin.ignore();
	cout << "Enter Log ID: ";
	getline(cin, logid);
	cout << "Enter Device ID: ";
	getline(cin, deviceid);
	cout << "Enter Energy Usage(kWh): ";
	cin >> kwh;
	cin.ignore();
	cout << "Enter Timestamp: ";
	getline(cin, timestamp);
	logs[logCount] = EnergyLog(logid, deviceid, kwh, timestamp);
	logCount++;
	cout << "Energy Usage Recorded Successfully" << endl;
}
void monthlyReport(EnergyLog logs[], int logCount)
{
	float total = 0;
	if (logCount == 0)
	{
		cout << "No Energy Logs Found" << endl;
		return;
	}
	for (int i = 0; i < logCount; i++)
	{
		total = total + logs[i].getKwh();
	}
	cout << "====================" << endl;
	cout << "MONTHLY REPORT" << endl;
	cout << "====================" << endl;
	cout << "Total Energy Usage: " << total*30 << " kWh" << endl;
}
void compareToAverage(EnergyLog logs[], int logCount)
{
	if (logCount == 0)
	{
		cout << "No Energy Logs Found" << endl;
		return;
	}
	float total = 0;
	float average;
	for (int i = 0; i < logCount; i++)
	{
		total = total + logs[i].getKwh();
	}
	average = total / logCount;
	cout << "====================" << endl;
	cout << "COMPARE TO AVERAGE" << endl;
	cout << "====================" << endl;
	cout << "Average Energy Usage: " << average << " kWh" << endl;
	for (int i = 0; i < logCount; i++)
	{
		cout << "Device ID: " << logs[i].getDeviceID() << endl;
		cout << "Energy Usage: " << logs[i].getKwh() << " kWh" << endl;
		if (logs[i].getKwh() > average)
		{
			cout << "Above Average" << endl;
		}
		else if (logs[i].getKwh() < average)
		{
			cout << "Below Average" << endl;
		}
		else
		{
			cout << "Equal To Average" << endl;
		}
		cout << endl;
	}
}
void Securitymenu() {
	char c;
	do
	{
		cout << "================================" << endl;
		cout << " SECURITY & ACCESS CONTROL" << endl;
		cout << "================================" << endl;
		cout << "1. Lock Door" << endl;
		cout << "2. Unlock Door" << endl;
		cout << "3. Start Camera Recording" << endl;
		cout << "4. Grant Guest Access" << endl;
		cout << "5. View Access History" << endl;
		cout << "6. Back" << endl;
		cout << "Enter Choice: ";
		cin >> c;
		switch (c) {
		case '1':
			lockDoor(Device, devicecount);
			break;
		case '2':
			unlockDoor(Device, devicecount);
			break;
		case '3':
			startcameraRecording(Device, devicecount);
			break;
		case '4':
			grantguestaccess(Device, devicecount);
			break;
		case '5':
			viewaccesshistory(Device, devicecount);
			break;
		case'6':
			cout << "Loging Out" << endl;
			break;
		default:
			cout << "Invalid Input " << endl;
		}

	} while (c != '6');
}
void lockDoor(SmartDevice* devices[], int deviceCount)
{
	string id;
	bool found = false;
	cin.ignore();
	cout << "Enter Lock ID: ";
	getline(cin, id);
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			SmartLock* lock = dynamic_cast<SmartLock*>(devices[i]);
			if (lock != NULL)
			{
				lock->lock();
				cout << "Door Locked Successfully" << endl;
				found = true;
			}
			break;
		}
	}
	if (!found)
	{
		cout << "Lock Not Found" << endl;
	}
}
void unlockDoor(SmartDevice* devices[], int deviceCount)
{
	string id;
	string code;
	bool found = false;
	cin.ignore();
	cout << "Enter Lock ID: ";
	getline(cin, id);
	cout << "Enter Access Code: ";
	getline(cin, code);
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			SmartLock* lock = dynamic_cast<SmartLock*>(devices[i]);
			if (lock != NULL)
			{
				lock->unlock(code);
				found = true;
			}
			break;
		}
	}
	if (!found)
	{
		cout << "Lock Not Found" << endl;
	}
}
void startcameraRecording(SmartDevice* devices[], int deviceCount)
{
	string id;
	bool found = false;
	cin.ignore();
	cout << "Enter Camera ID: ";
	getline(cin, id);
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			SecurityCamera* camera = dynamic_cast<SecurityCamera*>(devices[i]);
			if (camera != NULL)
			{
				camera->startRecording();
				found = true;
			}
			break;
		}
	}
	if (!found)
	{
		cout << "Camera Not Found" << endl;
	}
}
void grantguestaccess(SmartDevice* devices[], int deviceCount)
{
	string id;
	string code;
	bool found = false;
	cin.ignore();
	cout << "Enter Lock ID: ";
	getline(cin, id);
	cout << "Enter Guest Access Code: ";
	getline(cin, code);
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			SmartLock* lock = dynamic_cast<SmartLock*>(devices[i]);
			if (lock != NULL)
			{
				lock->grantGuestAccess(code);
				found = true;
			}
			break;
		}
	}
	if (!found)
	{
		cout << "Lock Not Found" << endl;
	}
}
void viewaccesshistory(SmartDevice* devices[], int deviceCount)
{
	string id;
	bool found = false;
	cin.ignore();
	cout << "Enter Lock ID: ";
	getline(cin, id);
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			SmartLock* lock = dynamic_cast<SmartLock*>(devices[i]);
			if (lock != NULL)
			{
				lock->getAccessHistory();
				found = true;
			}
			break;
		}
	}
	if (!found)
	{
		cout << "Lock Not Found" << endl;
	}
}
void voiceMenu() {
	char c;
	do
	{
		cout << "==========================" << endl;
		cout << "  VOICE COMMAND MENU" << endl;
		cout << "==========================" << endl;
		cout << "1. Turn On Light" << endl;
		cout << "2. Turn Off Light" << endl;
		cout << "3. Set Thermostat" << endl;
		cout << "4. Lock Door" << endl;
		cout << "5. Unlock Door" << endl;
		cout << "6. Play Music" << endl;
		cout << "7. Back" << endl;
		cout << "Enter Choice: ";
		cin >> c;
		switch (c) {
		case '1':
			turnOnLightCommand(Device, devicecount);
			break;
		case '2':
			turnOffLightCommand(Device, devicecount);
			break;
		case '3':
			setthermostat(Device, devicecount);
			break;
		case '4':
			lockDoor(Device, devicecount);
			break;
		case '5':
			unlockDoor(Device, devicecount);
				break;
		case '6':
			playmusicCommand(Device, devicecount);
			break;
		case'7':
			cout << "Loging Out" << endl;
			break;
		default:
			cout << "Invalid Input " << endl;
		}
	} while (c != '7');
}
void turnOnLightCommand(SmartDevice* devices[], int deviceCount)
{
	string id;
	bool found = false;
	cin.ignore();
	cout << "Enter Light ID: ";
	getline(cin, id);
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			devices[i]->toggle();
			cout << "Light Turned ON" << endl;
			found = true;
			break;
		}
	}
	if (!found)
	{
		cout << "Light Not Found" << endl;
	}
}
void turnOffLightCommand(SmartDevice* devices[], int deviceCount)
{
	string id;
	bool found = false;
	cin.ignore();
	cout << "Enter Light ID: ";
	getline(cin, id);
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			devices[i]->toggle();
			cout << "Light Turned OFF" << endl;
			found = true;
			break;
		}
	}
	if (!found)
	{
		cout << "Light Not Found" << endl;
	}
}
void setthermostat(SmartDevice* devices[], int deviceCount)
{
	string id;
	float temp;
	bool found = false;
	cin.ignore();
	cout << "Enter Thermostat ID: ";
	getline(cin, id);
	cout << "Enter Temperature: ";
	cin >> temp;
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			Thermostat* thermostat = dynamic_cast<Thermostat*>(devices[i]);
			if (thermostat != NULL)
			{
				thermostat->setTemp(temp);
				found = true;
			}
			break;
		}
	}
	if (!found)
	{
		cout << "Thermostat Not Found" << endl;
	}
}
void playmusicCommand(SmartDevice* devices[], int deviceCount)
{
	string id;
	bool found = false;
	cin.ignore();
	cout << "Enter Speaker ID: ";
	getline(cin, id);
	for (int i = 0; i < deviceCount; i++)
	{
		if (devices[i]->getDeviceID() == id)
		{
			SmartSpeaker* speaker = dynamic_cast<SmartSpeaker*>(devices[i]);
			if (speaker != NULL)
			{
				speaker->playMusic();
				found = true;
			}
			break;
		}
	}
	if (!found)
	{
		cout << "Speaker Not Found" << endl;
	}
}