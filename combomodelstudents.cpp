#include "combomodelstudents.h"

#include <QModelIndex>
#include <QDebug>

#include "singlelistofstudents.h"

ComboModelStudents::ComboModelStudents(QObject *parent)
    :QAbstractListModel(parent)
{
    students = &SingleListOfStudents::getInstance()->list;
}

int ComboModelStudents::rowCount(const QModelIndex &) const
{
    return students->count();
}

QVariant ComboModelStudents::data( const QModelIndex &index, int role ) const
{
    QVariant valueSt;

    switch ( role )
    {
    case Qt::DisplayRole: //string
    {
        valueSt = this->students->value(index.row()).getId() + ' ' + this->students->value(index.row()).getFirstName() + ' ' + this->students->value(index.row()).getSecondName()
                + ' '
                + this->students->value(index.row()).getLastName();
    }
        break;

    default:
        break;
    }

    return valueSt;
}

void ComboModelStudents::loadDataStudents(QList<Student> *newValues)
{
    int idx = this->students->count();
    this->beginInsertRows(QModelIndex(), 1, idx);
    this->students = newValues;
    endInsertRows();
}
