#ifndef SCHEDULABLE_H
#define SCHEDULABLE_H

class Schedulable
{
public:
    virtual void schedule() = 0;
    virtual void cancelSchedule() = 0;

    virtual ~Schedulable() {}
};

#endif