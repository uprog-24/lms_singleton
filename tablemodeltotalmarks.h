#ifndef TABLEMODELTOTALMARKS_H
#define TABLEMODELTOTALMARKS_H


#include "tatalmark.h"

#include <QModelIndex>

class TableModelTotalMarks : public QAbstractListModel
{
public:
    TableModelTotalMarks(QObject *parent=nullptr);
    int rowCount(const QModelIndex &) const;
    int columnCount(const QModelIndex &parent) const;
    QVariant data(const QModelIndex &index, int role) const;
    void setMarksTotal(QList<TotalMark> *newValues);

    QVariant headerData(int section, Qt::Orientation orientation, int role) const;
private:
    QList<TotalMark> *values;
};

#endif // TABLEMODELTOTALMARKS_H
