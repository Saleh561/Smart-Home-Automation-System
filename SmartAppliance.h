#ifndef SMARTAPPLIANCE_H
#define SMARTAPPLIANCE_H

#include "SmartDevice.h"

class SmartAppliance : public SmartDevice
{
protected:
    int powerRating;
    string runMode;

public:
    SmartAppliance();
    SmartAppliance(string id,
        string name,
        string location,
        string firmware,
        int power,
        string mode);

    SmartAppliance(const SmartAppliance& other);

    virtual ~SmartAppliance();

    void startCycle();

    int getPowerUsage() const;
};

#endif