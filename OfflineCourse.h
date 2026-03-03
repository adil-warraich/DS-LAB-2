#ifndef OFFLINECOURSE_H
#define OFFLINECOURSE_H

#include "Course.h"

class OfflineCourse : public Course {
private:
    int months;
    int hoursPerDay;

public:
    OfflineCourse(int m, int h) : months(m), hoursPerDay(h) {}

    double duration() override {
        return months * 30 * hoursPerDay; // assuming 30 days/month
    }
};

#endif
