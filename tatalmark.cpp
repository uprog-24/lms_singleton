#include "tatalmark.h"

TotalMark::TotalMark()
{

}

TotalMark::TotalMark(QString studentId, QString courseId, double markForCourse) {
    this->studentId = studentId;
    this->courseId = courseId;
    this->markForCourse = markForCourse;
}

QString TotalMark::getStudentId() const {
    return studentId;
}
void TotalMark::setStudentId(const QString &value) {
    studentId = value;
}

QString TotalMark::getCourseId() const {
    return courseId;
}

void TotalMark::setCourseId(const QString &value) {
    courseId = value;
}

double TotalMark::getMarkForCourse() const {
    return markForCourse;
}

void TotalMark::setMarkForCourse(const double &value) {
    markForCourse = value;
}
