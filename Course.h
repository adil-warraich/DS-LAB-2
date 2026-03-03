#ifndef COURSE_H
#define COURSE_H

class Course {
public:
    virtual double duration() = 0;   // Pure virtual function
    virtual ~Course() {}
};

#endif
