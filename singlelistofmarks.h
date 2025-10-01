#ifndef SINGLELISTOFMARKS_H
#define SINGLELISTOFMARKS_H

#include <QList>
#include <QString>

#include "mark.h"

class SingleListOfMarks
{
private:
    static SingleListOfMarks* p_instance;
public:
    SingleListOfMarks();
    QList<Mark> list;
    static SingleListOfMarks* getInstance() {
        if (!p_instance)
            p_instance = new SingleListOfMarks();
        return p_instance;
    }

};

#endif // SINGLELISTOFMARKS_H
