#ifndef COMBOMODELCOURSES_H
#define COMBOMODELCOURSES_H

#include "student.h"
#include "course.h"
#include <QModelIndex>

class ComboModelCourses : public QAbstractListModel
{
public:
    ComboModelCourses(QObject *parent=nullptr);
    int rowCount(const QModelIndex &) const;
    QVariant data(const QModelIndex &index, int role) const;
    void loadDataCourses(QList<Course> *newValues);
private:
    QList<Course> *values;
};

#endif // COMBOMODELCOURSES_H
