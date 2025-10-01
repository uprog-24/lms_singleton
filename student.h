#ifndef STUDENT_H
#define STUDENT_H

#include <QMap>
#include <QVector>
#include <QString>
#include <QSet>

#include "mark.h"

class Student
{
public:
    Student();
    Student(QString studentId, QString firstName, QString secondName, QString lastName);

    QString getId() const;
    void setId(const QString &value);

    QString getFirstName() const;
    void setFirstName(const QString &value);

    QString getSecondName() const;
    void setSecondName(const QString &value);

    QString getLastName() const;
    void setLastName(const QString &value);

    QList<QString> getListOfCoursesId() const;
    void setListOfCoursesId(const int &value);

    QList<QString> getListOfMarks() const;
    void setListOfMarks(const QString &studentId, const QString &courseId, const QString &typeWork, const int &numOfWork,
                        const double &markForWork);

    QList<QString> getListOfTotalMarks() const;
    void setListOfTotalMarks(const QString &studentId, const QString &courseId, const double &totalMarkForCourse);

private:
    QString studentId;
    QString firstName;
    QString secondName;
    QString lastName;
    QList<QString> listOfCoursesId;
    QList<QString> listOfMarks;

    QList<QString> listOfTotalMarks;

};

#endif // STUDENT_H
