#include "tablemodelmarksforonecourse.h"

#include <QModelIndex>
#include <QDebug>
#include <QPixmap>

#include "singlelistofmarks.h"
#include "singlelistofmarksofcurcoursest.h"

TableModelMarksForOneCourse::TableModelMarksForOneCourse(QObject *parent)
    :QAbstractListModel(parent)
{
    values = &SingleListOfMarksOfCurCourseSt::getInstance()->list;
}

int TableModelMarksForOneCourse::rowCount(const QModelIndex &) const
{
    return values->count();
}

int TableModelMarksForOneCourse::columnCount(const QModelIndex &) const
{
    return 5;
}

QVariant TableModelMarksForOneCourse::headerData(int section, Qt::Orientation orientation, int role) const
{
    if (role == Qt::DisplayRole && orientation == Qt::Horizontal) {
        switch (section) {
        case 0:
            return QString("Id студента");

        case 1:
            return QString("Код курса");
        case 2:
            return QString("Тип работы");
        case 3:
            return QString("Номер работы");
        case 4:
            return QString("Оценка");

        }
    }
    return QVariant();
}

QVariant TableModelMarksForOneCourse::data( const QModelIndex &index, int role ) const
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
            value = this->values->at(index.row()).getTypeWork();
            break;
        }
        case 3: {
            value = this->values->at(index.row()).getNumOfWork();
            break;
        }
        case 4: {
            value = this->values->at(index.row()).getMarkForWork();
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

void TableModelMarksForOneCourse::setMarksForOneCourse(QList<Mark> *newValues)
{
    int idx = this->values->count();
    this->beginInsertRows(QModelIndex(), 1, idx);
    this->values = newValues;
    endInsertRows();
}
