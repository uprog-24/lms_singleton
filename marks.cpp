#include "marks.h"

Marks::Marks()
{

}

Marks::Marks(QString studentId, int courseId, QString typeWork, int numOfWork, double markForWork) {
    this->studentId = studentId;
    this->courseId = courseId;
    this->typeWork = typeWork;
    this->numOfWork = numOfWork;
    this->markForWork = markForWork;
}

QString Marks::getStudentId() const {
    return studentId;
}

void Marks::setStudentId(const QString &value) {
    studentId = value;
}

int Marks::getCourseId() const {
    return courseId;
}
void Marks::setCourseId(const int &value) {
    courseId = value;
}

QString Marks::getTypeWork() const {
    return typeWork;
}

void Marks::setTypeWork(const QString &value) {
    typeWork = value;
}

int Marks::getNumOfWork() const {
    return numOfWork;
}

void Marks::setNumOfWorkr(const int &value) {
    numOfWork = value;
}

double Marks::getMarkForWork() const {
    return markForWork;
}

void Marks::setMarkForWork(const double &value) {
    markForWork = value;
}
