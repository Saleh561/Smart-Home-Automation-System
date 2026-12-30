#include"Automation.h"
Automation::Automation() {
    ruleid = " ";
    triggerCondition = " ";
    triggerTime = " ";
    
}
Automation::Automation(string id,
    string condition,
    string time,
    string act)
{
    ruleid = id;
    triggerCondition = condition;
    triggerTime = time;
    actionList = act;
    active = false;
}
string Automation::getruleid() {
    return ruleid;
}
void Automation::activate()
{
    active = true;
}
void Automation::deactivate()
{
    active = false;
}
void Automation::evaluateTrigger()
{
    if (active)
    {
        cout << "Trigger Activated!\n";
        cout << "Action : "
            << actionList << endl;
    }
    else
    {
        cout << "Rule is inactive.\n";
    }
}
void Automation::displayrule()
{
    cout << "Rule ID : " << ruleid << endl;
    cout << "Condition : "
        << triggerCondition << endl;
    cout << "Time : "
        << triggerTime << endl;
    cout << "Action : "
        << actionList << endl;
}
