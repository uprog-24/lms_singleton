#include "combomodelcourses.h"

#include <QModelIndex>
#include <QDebug>

#include "singlelistofcourses.h"

ComboModelCourses::ComboModelCourses(QObject *parent)
    :QAbstractListModel(parent)
{
    values = &SingleListOfCourses::getInstance()->list;
}


int ComboModelCourses::rowCount(const QModelIndex &) const
{
    return values->count();
}

QVariant ComboModelCourses::data( const QModelIndex &index, int role ) const
{
    QVariant valueCo;

    switch ( role )
    {
    case Qt::DisplayRole: //string
    {
        valueCo = this->values->value(index.row()).getCourse();
    }
        break;

    default:
        break;
    }

    return valueCo;
}

void ComboModelCourses::loadDataCourses(QList<Course> *newValues)
{
    int idx = this->values->count();
    this->beginInsertRows(QModelIndex(), 1, idx);
    this->values = newValues;
    endInsertRows();
}
