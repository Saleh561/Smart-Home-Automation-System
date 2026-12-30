#include "SmartDevice.h"

int SmartDevice::totalDevices = 0;

SmartDevice::SmartDevice()
{
    deviceID = "";
    name = "Unknown";
    location = "Unknown";
    firmwareVersion = "1.0";
    isOn = false;

    totalDevices++;
}

SmartDevice::SmartDevice(string id,
    string n,
    string loc,
    string firmware)
{
    deviceID = id;
    name = n;
    location = loc;
    firmwareVersion = firmware;
    isOn = false;

    totalDevices++;
}

SmartDevice::SmartDevice(const SmartDevice& other)
{
    deviceID = other.deviceID;
    name = other.name;
    location = other.location;
    firmwareVersion = other.firmwareVersion;
    isOn = other.isOn;

    totalDevices++;
}

SmartDevice::~SmartDevice()
{
    totalDevices--;
}

void SmartDevice::setPowerState(bool state)
{
    isOn = state;
}

string SmartDevice::getDeviceID() const
{
    return deviceID;
}

string SmartDevice::getName() const
{
    return name;
}

string SmartDevice::getLocation() const
{
    return location;
}

bool SmartDevice::getPowerState() const
{
    return isOn;
}

string SmartDevice::getFirmwareVersion() const
{
    return firmwareVersion;
}

void SmartDevice::setName(string n)
{
    name = n;
}

void SmartDevice::setLocation(string loc)
{
    location = loc;
}

void SmartDevice::setFirmwareVersion(string version)
{
    firmwareVersion = version;
}

void SmartDevice::restart()
{
    cout << "\nRestarting " << name << "...\n";

    isOn = false;
    isOn = true;

    cout << "Device restarted successfully.\n";
}

bool SmartDevice::operator==(const SmartDevice& other) const
{
    return deviceID == other.deviceID;
}

ostream& operator<<(ostream& out,
    const SmartDevice& device)
{
    out << "Device ID: " << device.deviceID << endl;
    cout << "Name: " << device.name << endl;
    out << "Location: " << device.location << endl;
    out << "Firmware Version: "
        << device.firmwareVersion << endl;

    return out;
}