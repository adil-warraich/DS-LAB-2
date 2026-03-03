#ifndef ONLINECOURSE_H
#define ONLINECOURSE_H

#include "Course.h"

class OnlineCourse : public Course {
private:
    int weeks;
    int hoursPerWeek;

public:
    OnlineCourse(int w, int h) : weeks(w), hoursPerWeek(h) {}

    double duration() override {
        return weeks * hoursPerWeek;
    }
};

#endif
