#ifndef SINGLELISTOFTOTALOFSTUDENT_H
#define SINGLELISTOFTOTALOFSTUDENT_H


#include <QList>
#include <QString>

#include "tatalmark.h"

class SingleListOfTotalOfStudent
{
private:
    static SingleListOfTotalOfStudent* m_instance;
public:
    SingleListOfTotalOfStudent();

    QList<TotalMark> listTotalMark;
    static SingleListOfTotalOfStudent* m_getInstance() {
        if (!m_instance)
            m_instance = new SingleListOfTotalOfStudent();
        return m_instance;
    }
};


#endif // SINGLELISTOFTOTALOFSTUDENT_H
