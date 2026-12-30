#ifndef SMARTDEVICE_H
#define SMARTDEVICE_H

#include <iostream>
#include <string>

using namespace std;

class SmartDevice
{
private:
    string deviceID;
    string name;
    string location;
    bool isOn;
    string firmwareVersion;

protected:
    void setPowerState(bool state);

public:
    static int totalDevices;

    SmartDevice();
    SmartDevice(string id, string n, string loc, string firmware);
    SmartDevice(const SmartDevice& other);

    virtual ~SmartDevice();

    string getDeviceID() const;
    string getName() const;
    string getLocation() const;
    bool getPowerState() const;
    string getFirmwareVersion() const;
   
    void setName(string n);
    void setLocation(string loc);
    void setFirmwareVersion(string version);

    virtual void restart();

    virtual void toggle() = 0;
    virtual void getStatus() const = 0;
    virtual void generateReport() const = 0;

    bool operator==(const SmartDevice& other) const;

    friend ostream& operator<<(ostream& out,
        const SmartDevice& device);
};

#endif