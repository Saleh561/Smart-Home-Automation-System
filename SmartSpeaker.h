#ifndef SMARTSPEAKER_H
#define SMARTSPEAKER_H

#include "SmartAppliance.h"
#include <vector>

class SmartSpeaker : public SmartAppliance
{
private:
    int volume;
    bool isPlaying;
    vector<string> connectedServices;

public:
    SmartSpeaker();
    SmartSpeaker(string id,
        string name,
        string location,
        string firmware);

    SmartSpeaker(const SmartSpeaker& other);

    ~SmartSpeaker();

    void toggle() override;
    void getStatus() const override;
    void generateReport() const override;

    void playMusic();

    void setVolume(int v);

    void addService(string service);

    void triggerSkill(string skill);

    void showServices() const;
};

#endif