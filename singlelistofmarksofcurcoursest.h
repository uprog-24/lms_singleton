#ifndef SINGLELISTOFMARKSOFCURCOURSEST_H
#define SINGLELISTOFMARKSOFCURCOURSEST_H

//#include <QVector>
#include <QString>
#include <QList>

#include "mark.h"

class SingleListOfMarksOfCurCourseSt
{
private:
    static SingleListOfMarksOfCurCourseSt* p_instance;
public:
    SingleListOfMarksOfCurCourseSt();
    QList<Mark> list;
    static SingleListOfMarksOfCurCourseSt* getInstance() {
        if (!p_instance)
            p_instance = new SingleListOfMarksOfCurCourseSt();
        return p_instance;
    }
};

#endif // SINGLELISTOFMARKSOFCURCOURSEST_H
