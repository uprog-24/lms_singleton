#include "course.h"

Course::Course()
{

}

Course::Course(QString courseId, QString course, double weightPr, double weightSem, double weightSr, double weightDz, double weightEkz,
               int numOfPr, int numOfSem, int numOfSr, int numOfDz) {
    this->courseId = courseId;
    this->course = course;
    this->weightPr = weightPr;
    this->weightSem = weightSem;
    this->weightSr = weightSr;
    this->weightDz = weightDz;
    this->weightEkz = weightEkz;

    this->numOfPr = numOfPr;
    this->numOfSem = numOfSem;
    this->numOfSr = numOfSr;
    this->numOfDz = numOfDz;
}

QString Course::getCourseId() const
{
    return courseId;
}

void Course::setCourseId(const int &value)
{
    courseId = value;
}

QString Course::getCourse() const
{
    return course;
}

void Course::setCourse(const QString &value)
{
    course = value;
}

int Course::getNumOfDz() const
{
    return numOfDz;
}

void Course::setNumOfDz(const int &value)
{
    numOfDz = value;
}

int Course::getNumOfPr() const
{
    return numOfPr;
}

void Course::setNumOfPr(const int &value)
{
    numOfPr = value;
}

int Course::getNumOfSem() const
{
    return numOfSem;
}

void Course::setNumOfSem(const int &value)
{
    numOfSem = value;
}

int Course::getNumOfSr() const
{
    return numOfSr;
}

void Course::setNumOfSr(const int &value)
{
    numOfSr = value;
}

double Course::getWeightDz() const
{
    return weightDz;
}

void Course::setWeightDz(const double &value)
{
    weightDz = value;
}

double Course::getWeightEkz() const
{
    return weightEkz;
}

void Course::setWeightEkz(const double &value)
{
    weightEkz = value;
}

double Course::getWeightPr() const
{
    return weightPr;
}

void Course::setWeightPr(const double &value)
{
    weightPr = value;
}

double Course::getWeightSem() const
{
    return weightSem;
}

void Course::setWeightSem(const double &value)
{
    weightSem = value;
}

double Course::getWeightSr() const
{
    return weightSr;
}

void Course::setWeightSr(const double &value)
{
    weightSr = value;
}

QString Course::getFormula() const
{
    return formula;
}

void Course::setFormula(const QString &value)
{
    formula = value;
}

