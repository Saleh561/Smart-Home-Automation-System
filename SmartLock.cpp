#include "SmartLock.h"

SmartLock::SmartLock() {
    isLocked = true;
}
SmartLock::SmartLock(string id,
    string name,
    string location,
    string firmware,
    string code)
    : SmartAppliance(id,
        name,
        location,
        firmware,
        5,
        "IDLE")
{
    accessCode = code;
    isLocked = true;
}

SmartLock::SmartLock(const SmartLock& other)
    : SmartAppliance(other)
{
    isLocked = other.isLocked;
    accessCode = other.accessCode;
    accessLog = other.accessLog;
}

SmartLock::~SmartLock()
{
}

void SmartLock::toggle()
{
    if (isLocked)
        unlock(accessCode);
    else
        lock();
}

void SmartLock::getStatus() const
{
    cout << "\nSmart Lock Status\n";
    cout << "Locked: "
        << (isLocked ? "Yes" : "No")
        << endl;
}

void SmartLock::generateReport() const
{
    cout << "\nSmart Lock Status\n";
    cout << "Locked: "
        << (isLocked ? "Yes" : "No")
        << endl;
    cout << "\nLock Report\n";
    cout << "Power Usage: "
        << powerRating
        << " Watts\n";

    cout << "Total Access Events: "
        << accessLog.size()
        << endl;
}

void SmartLock::lock()
{
    isLocked = true;

    accessLog.push_back("Locked");
}

void SmartLock::unlock(string code)
{
    if (code == accessCode)
    {
        isLocked = false;
        accessLog.push_back("Unlocked");
    }
}

bool SmartLock::verifyCode(string code) const
{
    return code == accessCode;
}
void SmartLock::unlockWithGuestCode(string code)
{
    if (verifyCode(code))
    {
        isLocked = false;
        accessLog.push_back("Door Unlocked By Guest");
        cout << "Door Unlocked Successfully" << endl;
    }
    else
    {
        cout << "Invalid Guest Code" << endl;
    }
}
void SmartLock::getAccessHistory()
{
    if (accessLog.empty())
    {
        cout << "No Access History Found" << endl;
        return;
    }
    cout << "====================" << endl;
    cout << "ACCESS HISTORY" << endl;
    cout << "====================" << endl;
    for (int i = 0; i < accessLog.size(); i++)
    {
        cout << i + 1 << ". " << accessLog[i] << endl;
    }
}
void SmartLock::grantGuestAccess(string code)
{
    accessCode = code;
    cout << "Guest Access Granted" << endl;
    cout << "Guest Code: " << accessCode << endl;
}
