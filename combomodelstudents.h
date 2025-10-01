#ifndef COMBOMODELSTUDENTS_H
#define COMBOMODELSTUDENTS_H

#include "student.h"
#include "course.h"
#include <QModelIndex>

class ComboModelStudents : public QAbstractListModel
{
public:
    ComboModelStudents(QObject *parent=nullptr);
    int rowCount(const QModelIndex &) const;
    QVariant data(const QModelIndex &index, int role) const;
    void loadDataStudents(QList<Student> *newValues);
private:
    QList<Student> *students;
};

#endif // COMBOMODELSTUDENTS_H
