#ifndef MARKS_H
#define MARKS_H

#include <QString>

class Marks
{
public:
    Marks();
    Marks(QString studentId, int courseId, QString typeWork, int numOfWork, double markForWork);

    QString getStudentId() const;
    void setStudentId(const QString &value);

    int getCourseId() const;
    void setCourseId(const int &value);

    QString getTypeWork() const;
    void setTypeWork(const QString &value);

    int getNumOfWork() const;
    void setNumOfWorkr(const int &value);

    double getMarkForWork() const;
    void setMarkForWork(const double &value);

private:
    QString studentId;
    int courseId;
    QString typeWork;
    int numOfWork;
    double markForWork;
};

#endif // MARKS_H
