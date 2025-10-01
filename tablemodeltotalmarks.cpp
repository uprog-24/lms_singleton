#include "tablemodeltotalmarks.h"

#include <QModelIndex>
#include <QDebug>
#include <QPixmap>

#include "singlelistoftotalmarks.h"

TableModelTotalMarks::TableModelTotalMarks(QObject *parent)
    :QAbstractListModel(parent)
{
    values = &SingleListOfTotalMarks::m_getInstance()->listTotalMark;
}

int TableModelTotalMarks::rowCount(const QModelIndex &) const
{
    return values->count();
}

int TableModelTotalMarks::columnCount(const QModelIndex &) const
{
    return 3;
}

QVariant TableModelTotalMarks::headerData(int section, Qt::Orientation orientation, int role) const
{
    if (role == Qt::DisplayRole && orientation == Qt::Horizontal) {
        switch (section) {
        case 0:
            return QString("Id студента");
        case 1:
            return QString("Код курса");
        case 2:
            return QString("Итоговая");
        }
    }
    return QVariant();
}

QVariant TableModelTotalMarks::data( const QModelIndex &index, int role ) const
{

    QVariant value;

    switch ( role )
    {
    case Qt::DisplayRole: //string
    {
        switch (index.column()) {
        case 0: {
            value = this->values->at(index.row()).getStudentId();
            break;
        }

        case 1: {
            value = this->values->at(index.row()).getCourseId();
            break;
        }
        case 2: {
            value = this->values->at(index.row()).getMarkForCourse();
            break;
        }
        }
    }
        break;

    default:
        break;
    }

    return value;
}

void TableModelTotalMarks::setMarksTotal(QList<TotalMark> *newValues)
{
    int idx = this->values->count();
    this->beginInsertRows(QModelIndex(), 1, idx);
    this->values = newValues;
    endInsertRows();
}

