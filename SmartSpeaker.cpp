#include "SmartSpeaker.h"
SmartSpeaker::SmartSpeaker(){}
SmartSpeaker::SmartSpeaker(string id,
    string name,
    string location,
    string firmware)
    : SmartAppliance(id,
        name,
        location,
        firmware,
        20,
        "IDLE")
{
    volume = 50;
    isPlaying = false;
}

SmartSpeaker::SmartSpeaker(const SmartSpeaker& other)
    : SmartAppliance(other)
{
    volume = other.volume;
    isPlaying = other.isPlaying;
    connectedServices = other.connectedServices;
}

SmartSpeaker::~SmartSpeaker()
{
}

void SmartSpeaker::toggle()
{
    isPlaying = !isPlaying;
}

void SmartSpeaker::getStatus() const
{
    cout << "\nSpeaker Status\n";

    cout << "Volume: "
        << volume
        << endl;

    cout << "Playing: "
        << (isPlaying ? "Yes" : "No")
        << endl;
}

void SmartSpeaker::generateReport() const
{
    cout << "\nSpeaker Report\n";

    cout << "Power Rating: "
        << powerRating
        << " Watts\n";

    cout << "Connected Services: "
        << connectedServices.size()
        << endl;
}

void SmartSpeaker::playMusic()
{
    isPlaying = true;
    cout << "Music Is Playing " << endl;
}

void SmartSpeaker::setVolume(int v)
{
    if (v >= 0 && v <= 100)
        volume = v;
}

void SmartSpeaker::addService(string service)
{
    connectedServices.push_back(service);
}

void SmartSpeaker::triggerSkill(string skill)
{
    cout << "Executing: "
        << skill
        << endl;
}

void SmartSpeaker::showServices() const
{
    for (string service : connectedServices)
    {
        cout << service << endl;
    }
}