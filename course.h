#ifndef COURSE_H
#define COURSE_H


#include <QString>

class Course
{
public:
    Course();
    Course(QString courseId, QString course, double weightPr, double weightSem, double weightSr, double weightDz, double weightEkz,
           int numOfPr, int numOfSem, int numOfSr, int numOfDz);
    QString getCourseId() const;
    void setCourseId(const int &value);

    QString getCourse() const;
    void setCourse(const QString &value);

    double getWeightPr() const;
    void setWeightPr(const double &value);

    double getWeightSem() const;
    void setWeightSem(const double &value);

    double getWeightSr() const;
    void setWeightSr(const double &value);

    double getWeightDz() const;
    void setWeightDz(const double &value);

    double getWeightEkz() const;
    void setWeightEkz(const double &value);

    int getNumOfPr() const;
    void setNumOfPr(const int &value);

    int getNumOfSem() const;
    void setNumOfSem(const int &value);

    int getNumOfSr() const;
    void setNumOfSr(const int &value);

    int getNumOfDz() const;
    void setNumOfDz(const int &value);

    QString getFormula() const;
    void setFormula(const QString &value);
private:
    QString courseId;
    QString course;
    double weightPr;
    double weightSem;
    double weightSr;
    double weightDz;
    double weightEkz;

    int numOfPr;
    int numOfSem;
    int numOfSr;
    int numOfDz;

    QString formula;
};

#endif // COURSE_H
