#ifndef TABLEMODELMARKSFORONECOURSE_H
#define TABLEMODELMARKSFORONECOURSE_H


#include "mark.h"

#include <QModelIndex>

class TableModelMarksForOneCourse : public QAbstractListModel
{
public:
    TableModelMarksForOneCourse(QObject *parent=nullptr);
    int rowCount(const QModelIndex &) const;
    int columnCount(const QModelIndex &parent) const;
    QVariant data(const QModelIndex &index, int role) const;
    void setMarksForOneCourse(QList<Mark> *newValues);

    QVariant headerData(int section, Qt::Orientation orientation, int role) const;
private:
    QList<Mark> *values;
};

#endif // TABLEMODELMARKSFORONECOURSE_H
