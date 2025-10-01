#include "student.h"


Student::Student()
{

}

Student::Student(QString studentId, QString firstName, QString secondName, QString lastName)
{
    this->studentId = studentId;
    this->firstName = firstName;
    this->secondName = secondName;
    this->lastName = lastName;
}

QString Student::getId() const {
    return studentId;
}

void Student::setId(const QString &value) {
    studentId = value;
}

QString Student::getFirstName() const
{
    return firstName;
}

void Student::setFirstName(const QString &value)
{
    firstName = value;
}

QString Student::getSecondName() const
{
    return secondName;
}

void Student::setSecondName(const QString &value)
{
    secondName = value;
}

QString Student::getLastName() const
{
    return lastName;
}

void Student::setLastName(const QString &value)
{
    lastName = value;
}

QList<QString> Student::getListOfCoursesId() const
{
    return listOfCoursesId;
}

void Student::setListOfCoursesId(const int &value)
{
    listOfCoursesId.append(QString::number(value));
}

QList<QString> Student::getListOfMarks() const
{
    return listOfMarks;
}

void Student::setListOfMarks(const QString &studentId, const QString &courseId, const QString &typeWork, const int &numOfWork,
                             const double &markForWork)
{
    listOfMarks.append(studentId + " " + courseId + " " + typeWork + " " + QString::number(numOfWork) + " " + QString::number(markForWork));
}

QList<QString> Student::getListOfTotalMarks() const {
    return listOfTotalMarks;
}

void Student::setListOfTotalMarks(const QString &studentId, const QString &courseId, const double &totalMarkForCourse) {
    listOfTotalMarks.append(studentId + " " + courseId + " " + QString::number(totalMarkForCourse));
}
