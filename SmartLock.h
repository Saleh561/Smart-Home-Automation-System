#ifndef SMARTLOCK_H
#define SMARTLOCK_H
#include "SmartAppliance.h"
#include <vector>
class SmartLock : public SmartAppliance
{
private:
    bool isLocked;
    string accessCode;
    vector<string> accessLog;

public:
    SmartLock();
    SmartLock(string id,
        string name,
        string location,
        string firmware,
        string code);
    SmartLock(const SmartLock& other);
    ~SmartLock();

    void toggle() override;
    void getStatus() const override;
    void generateReport() const override;

    void lock();
    void unlock(string code);

    bool verifyCode(string code) const;
    void grantGuestAccess(string code);
    void getAccessHistory() ;
    void unlockWithGuestCode(string code);
};

#endif