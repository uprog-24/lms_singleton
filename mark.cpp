#include "mark.h"

Mark::Mark()
{

}

Mark::Mark(QString studentId, QString courseId, QString typeWork, int numOfWork, double markForWork) {
    this->studentId = studentId;
    this->courseId = courseId;
    this->typeWork = typeWork;
    this->numOfWork = numOfWork;
    this->markForWork = markForWork;
}

QString Mark::getStudentId() const {
    return studentId;
}

void Mark::setStudentId(const QString &value) {
    studentId = value;
}

QString Mark::getCourseId() const {
    return courseId;
}
void Mark::setCourseId(const int &value) {
    courseId = value;
}

QString Mark::getTypeWork() const {
    return typeWork;
}

void Mark::setTypeWork(const QString &value) {
    typeWork = value;
}

int Mark::getNumOfWork() const {
    return numOfWork;
}

void Mark::setNumOfWork(const int &value) {
    numOfWork = value;
}

double Mark::getMarkForWork() const {
    return markForWork;
}

void Mark::setMarkForWork(const double &value) {
    markForWork = value;
}

