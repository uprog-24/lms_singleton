#ifndef TABLEMODELCOURSES_H
#define TABLEMODELCOURSES_H

#include "course.h"

#include <QModelIndex>

class TableModelCourses : public QAbstractListModel
{
public:
    TableModelCourses(QObject *parent=nullptr);
    int rowCount(const QModelIndex &) const;
    int columnCount(const QModelIndex &parent) const;
    QVariant data(const QModelIndex &index, int role) const;
    void setCourses(QList<Course> *newValues);

    QVariant headerData(int section, Qt::Orientation orientation, int role) const;
private:
    QList<Course> *values;
};
#endif // TABLEMODELCOURSES_H
