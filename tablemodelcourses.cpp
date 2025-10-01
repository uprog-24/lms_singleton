#include "tablemodelcourses.h"

#include <QModelIndex>
#include <QDebug>
#include <QPixmap>

#include "singlelistofcourses.h"

TableModelCourses::TableModelCourses(QObject *parent)
    :QAbstractListModel(parent)
{
    values = &SingleListOfCourses::getInstance()->list;
}

int TableModelCourses::rowCount(const QModelIndex &) const
{
    return values->count();
}

int TableModelCourses::columnCount(const QModelIndex &) const
{
    return 12;
}

QVariant TableModelCourses::headerData(int section, Qt::Orientation orientation, int role) const
{
    if (role == Qt::DisplayRole && orientation == Qt::Horizontal) {
        switch (section) {
        case 0:
            return QString("Код");
        case 1:
            return QString("Курс");

        case 2:
            return QString("Вес ПР");
        case 3:
            return QString("Вес сем.");
        case 4:
            return QString("Вес СР");
        case 5:
            return QString("Вес ДЗ");
        case 6:
            return QString("Вес экз.");

        case 7:
            return QString("Кол-во ПР");
        case 8:
            return QString("Кол-во сем.");
        case 9:
            return QString("Кол-во СР");
        case 10:
            return QString("Кол-во ДЗ");
        case 11:
            return QString("Формула");
        }
    }
    return QVariant();
}

QVariant TableModelCourses::data( const QModelIndex &index, int role ) const
{

    QVariant value;

    switch ( role )
    {
    case Qt::DisplayRole: //string
    {
        switch (index.column()) {
        case 0: {
            value = this->values->at(index.row()).getCourseId();
            break;
        }
        case 1: {
            value = this->values->at(index.row()).getCourse();
            break;
        }

        case 2: {
            value = this->values->at(index.row()).getWeightPr();
            break;
        }
        case 3: {
            value = this->values->at(index.row()).getWeightSem();
            break;
        }
        case 4: {
            value = this->values->at(index.row()).getWeightSr();
            break;
        }
        case 5: {
            value = this->values->at(index.row()).getWeightDz();
            break;
        }
        case 6: {
            value = this->values->at(index.row()).getWeightEkz();
            break;
        }

        case 7: {
            value = this->values->at(index.row()).getNumOfPr();
            break;
        }
        case 8: {
            value = this->values->at(index.row()).getNumOfSem();
            break;
        }
        case 9: {
            value = this->values->at(index.row()).getNumOfSr();
            break;
        }
        case 10: {
            value = this->values->at(index.row()).getNumOfDz();
            break;
        }
        case 11: {
            value = this->values->at(index.row()).getFormula();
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

void TableModelCourses::setCourses(QList<Course> *newValues)
{
    int idx = this->values->count();
    this->beginInsertRows(QModelIndex(), 1, idx);
    this->values = newValues;
    endInsertRows();
}
