#ifndef MARK_H
#define MARK_H

#include <QString>

class Mark
{
public:
    Mark();
    Mark(QString studentId, QString courseId, QString typeWork, int numOfWork, double markForWork);

    QString getStudentId() const;
    void setStudentId(const QString &value);

    QString getCourseId() const;
    void setCourseId(const int &value);

    QString getTypeWork() const;
    void setTypeWork(const QString &value);

    int getNumOfWork() const;
    void setNumOfWork(const int &value);

    double getMarkForWork() const;
    void setMarkForWork(const double &value);

private:
    QString studentId;
    QString courseId;
    QString typeWork;
    int numOfWork;
    double markForWork;
};
#endif // MARK_H
