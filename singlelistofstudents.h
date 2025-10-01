#ifndef SINGLELISTOFSTUDENTS_H
#define SINGLELISTOFSTUDENTS_H


#include <QVector>
#include <QList>

#include "student.h"

class SingleListOfStudents
{
private:
    static SingleListOfStudents *p_instance;
public:
    SingleListOfStudents();
    QList<Student> list;
    static SingleListOfStudents * getInstance() {
        if (!p_instance)
            p_instance = new SingleListOfStudents();
        return p_instance;
    }
};
#endif // SINGLELISTOFSTUDENTS_H
