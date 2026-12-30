
#ifndef AUTOMATION_H
#define AUTOMATION_H

#include "SmartDevice.h"
#include <string>
#include <vector>
class Automation {
protected:
    string ruleid;
    string triggerCondition;
    string triggerTime;
    string actionList;
    bool active;

public:
    Automation();
    Automation(string id, string condition,
        string time, string act);
    string getruleid();
        
    
    void activate();
    void deactivate();
    void evaluateTrigger();
    void displayrule();
};
#endif



