#ifndef TATALMARK_H
#define TATALMARK_H

#include <QString>

class TotalMark
{
public:
    TotalMark();
    TotalMark(QString studentId, QString courseId, double markForCourse);

    QString getStudentId() const;
    void setStudentId(const QString &value);

    QString getCourseId() const;
    void setCourseId(const QString &value);

    double getMarkForCourse() const;
    void setMarkForCourse(const double &value);

private:
    QString studentId;
    QString courseId;
    double markForCourse;
};

#endif // TATALMARK_H
