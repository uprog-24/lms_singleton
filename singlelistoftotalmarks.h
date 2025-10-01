#ifndef SINGLELISTOFTOTALMARKS_H
#define SINGLELISTOFTOTALMARKS_H

#include <QList>
#include <QString>

#include "tatalmark.h"

class SingleListOfTotalMarks
{
private:
    static SingleListOfTotalMarks* m_instance;
public:
    SingleListOfTotalMarks();

    QList<TotalMark> listTotalMark;
    static SingleListOfTotalMarks* m_getInstance() {
        if (!m_instance)
            m_instance = new SingleListOfTotalMarks();
        return m_instance;
    }
};



#endif // SINGLELISTOFTOTALMARKS_H
