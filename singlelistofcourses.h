#ifndef SINGLELISTOFCOURSES_H
#define SINGLELISTOFCOURSES_H

#include <QList>
#include <QString>

#include "course.h"

class SingleListOfCourses
{
private:
    static SingleListOfCourses* p_instance;
public:
    SingleListOfCourses();
    QList<Course> list;
    static SingleListOfCourses* getInstance() {
        if (!p_instance)
            p_instance = new SingleListOfCourses();
        return p_instance;
    }
};

#endif // SINGLELISTOFCOURSES_H
