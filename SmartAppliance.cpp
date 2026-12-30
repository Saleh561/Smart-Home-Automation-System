#include "SmartAppliance.h"

SmartAppliance::SmartAppliance() {
    getDeviceID() = " ";
    getName() = " ";
}
SmartAppliance::SmartAppliance(string id,
    string name,
    string location,
    string firmware,
    int power,
    string mode)
    : SmartDevice(id, name, location, firmware)
{
    powerRating = power;
    runMode = mode;
}

SmartAppliance::SmartAppliance(const SmartAppliance& other)
    : SmartDevice(other)
{
    powerRating = other.powerRating;
    runMode = other.runMode;
}

SmartAppliance::~SmartAppliance()
{
}

void SmartAppliance::startCycle()
{
    runMode = "RUNNING";
}

int SmartAppliance::getPowerUsage() const
{
    return powerRating;
}