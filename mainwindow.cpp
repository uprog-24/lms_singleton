#include "mainwindow.h"
#include "ui_mainwindow.h"

#include "course.h"
#include "singlelistofcourses.h"
#include "tablemodelcourses.h"

#include "singlelistofstudents.h"
#include "singlelistofcourses.h"
#include "singlelistofmarks.h"
#include "singlelistofmarksofcurcoursest.h"
#include "singlelistoftotalmarks.h"
#include "singlelistoftotalofstudent.h"

#include "combomodelcourses.h"
#include "combomodelstudents.h"

#include "mark.h"
#include "tablemodelmarksforonecourse.h"

#include "tatalmark.h"
#include "tablemodeltotalmarks.h"


#include <QDebug>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    students = &SingleListOfStudents::getInstance()->list;
    courses = &SingleListOfCourses::getInstance()->list;

    marks = &SingleListOfMarks::getInstance()->list;
    copyMarks = &SingleListOfMarksOfCurCourseSt::getInstance()->list;

    totalMarks = & SingleListOfTotalMarks::m_getInstance()->listTotalMark;
    copyTotalMarks = & SingleListOfTotalOfStudent::m_getInstance()->listTotalMark;

    ui->showCoursesBtn->setEnabled(false);
    ui->loadData->setEnabled(false);
    ui->loadStudentsRateBtn->setEnabled(false);
    ui->setMarkBtn->setEnabled(false);
    ui->addStudentToCourse->setEnabled(false);
    ui->showMarksForWorksBtn->setEnabled(false);
    ui->loadStudent->setEnabled(false);
    ui->showInfoStudentBtn->setEnabled(false);
    ui->spinBox->setEnabled(false);
    ui->spinBox_2->setEnabled(false);
    ui->spinBox_3->setEnabled(false);
    ui->spinBox_4->setEnabled(false);
}

MainWindow::~MainWindow()
{
    delete ui;
}

// Сохранить курс
void MainWindow::on_saveCourseBtn_clicked()
{
    int flId = 0;
    int flName = 0;

    QString textPr;
    QString textDz;
    QString textSem;
    QString textSr;
    QString textFormula;

    QString courseId = ui->leIdCourse->text();
    QString course = ui->leCourse->text();
    double weightPr = ui->lePract->text().toDouble();
    double weightSem = ui->leSem->text().toDouble();
    double weightSr = ui->leSr->text().toDouble();
    double weightDz = ui->leDz->text().toDouble();
    double weightEkz = ui->leEkz->text().toDouble();

    int numOfPr = ui->spinBox->value();
    int numOfSem = ui->spinBox_2->value();
    int numOfSr = ui->spinBox_3->value();
    int numOfDz = ui->spinBox_4->value();

    double totalWeight = weightPr + weightSem + weightSr + weightDz + weightEkz;

    if (SingleListOfCourses::getInstance()->list.length() == 0) {

        if (courseId.isEmpty()) {
            QMessageBox msgBox;
            msgBox.setText("Заполните поле с кодом курса.");
            msgBox.exec();
        } else
            if (course.isEmpty()) {
                QMessageBox msgBox;
                msgBox.setText("Заполните поле с названием курса.");
                msgBox.exec();
            } else

                if (totalWeight == 1) {

                    if (weightPr > 0 && numOfPr == 0) {
                        QMessageBox msgBox;
                        msgBox.setText("Кол-во практических работ должно быть > 0.");
                        msgBox.exec();
                    } else if (weightDz > 0 && numOfDz == 0) {
                        QMessageBox msgBox;
                        msgBox.setText("Кол-во домашних работ должно быть > 0.");
                        msgBox.exec();
                    } else if (weightSem > 0 && numOfSem == 0) {
                        QMessageBox msgBox;
                        msgBox.setText("Кол-во семинаров должно быть > 0.");
                        msgBox.exec();
                    } else if (weightSr > 0 && numOfSr == 0) {
                        QMessageBox msgBox;
                        msgBox.setText("Кол-во самостоятельных работ должно быть > 0.");
                        msgBox.exec();
                    } else {

                        Course *newCourse = new Course(courseId,course, weightPr, weightSem, weightSr, weightDz, weightEkz,
                                                       numOfPr, numOfSem, numOfSr, numOfDz);

                        if (numOfPr > 1) {
                            textPr += "(Pr" + QString::number(1) + "+";
                        }
                        for (int i = 1; i < numOfPr - 1; i++) {
                            textPr += "Pr" + QString::number(i+1) + "+";
                        }
                        if (numOfPr > 1) {
                            textPr += "Pr" + QString::number(numOfPr) + ")" + "/" + QString::number(numOfPr);
                        } else if (numOfPr == 1) textPr = "Pr" + QString::number(1);

                        qDebug() << textPr;

                        if (numOfSr > 1) {
                            textSr += "(Sr" + QString::number(1) + "+";
                        }
                        for (int i = 1; i < numOfSr - 1; i++) {
                            textSr += "Sr" + QString::number(i+1) + "+";
                        }
                        if (numOfSr > 1) {
                            textSr += "Sr" + QString::number(numOfSr) + ")" + "/" + QString::number(numOfSr);
                        } else if (numOfSr == 1) textSr = "Sr" + QString::number(1);

                        qDebug() << textSr;


                        if (numOfSem > 1) {
                            textSem += "(Sem" + QString::number(1) + "+";
                        }
                        for (int i = 1; i < numOfSem - 1; i++) {
                            textSem += "Sem" + QString::number(i+1) + "+";
                        }
                        if (numOfSem > 1) {
                            textSem += "Sem" + QString::number(numOfSem) + ")" + "/" + QString::number(numOfSem);
                        } else if (numOfSem == 1) textSem = "Sem" + QString::number(1);

                        qDebug() << textSem;

                        if (numOfDz > 1) {
                            textDz += "(Dz" + QString::number(1) + "+";
                        }
                        for (int i = 1; i < numOfDz - 1; i++) {
                            textDz += "Dz" + QString::number(i+1) + "+";
                        }
                        if (numOfDz > 1) {
                            textDz += "Dz" + QString::number(numOfDz) + ")" + "/" + QString::number(numOfDz);
                        } else if (numOfDz == 1) textDz = "Dz" + QString::number(1);

                        qDebug() << textDz;

                        if (!textPr.isEmpty())
                            textFormula += "(" + QString::number(weightPr) + "*" + textPr + ") ";
                        if (!textSem.isEmpty())
                            textFormula += "(" + QString::number(weightSem) + "*" + textSem + ") ";
                        if (!textSr.isEmpty())
                            textFormula += "(" + QString::number(weightSr) + "*" + textSr + ") ";
                        if (!textDz.isEmpty())
                            textFormula += "(" + QString::number(weightDz) + "*" + textDz + ") ";

                        if (weightEkz > 0)
                            textFormula += "(" + QString::number(weightEkz) + "*" + "Ekz) ";

                        newCourse->setFormula(textFormula);
                        qDebug() << "formula: " << newCourse->getFormula();
                        SingleListOfCourses::getInstance()->list.append(*newCourse);
                        ui->showCoursesBtn->setEnabled(true);

                        qDebug() << "List of courses: ";
                        foreach(auto &x,SingleListOfCourses::getInstance()->list) {
                            qDebug() << "courseId: " << x.getCourseId() << "; course:" << x.getCourse()
                                     << "; weightPr: " << x.getWeightPr() << "; weightSem:" << x.getWeightSem()
                                     << "; weightSr: " << x.getWeightSr() << "; weightDz:" << x.getWeightDz()
                                     << "; weightEkz:" << x.getWeightEkz();
                        }
                    }
                } else {
                    QMessageBox msgBox;
                    msgBox.setText("Вес элементов контроля должен быть = 1.");
                    msgBox.exec();
                }
    } else {

        if (courseId.isEmpty()) {
            QMessageBox msgBox;
            msgBox.setText("Заполните поле с кодом курса.");
            msgBox.exec();
        } else
            if (course.isEmpty()) {
                QMessageBox msgBox;
                msgBox.setText("Заполните поле с названием курса.");
                msgBox.exec();
            }

        QList<Course>::iterator c;

        for (c = SingleListOfCourses::getInstance()->list.begin(); c != SingleListOfCourses::getInstance()->list.end(); c++) {
            if (courseId == c->getCourseId()) {
                flId = 1;
            }
            if (course == c->getCourse()) {
                flName = 1;
            }
        }

        if (flId == 0 && flName == 0)  {

            if (totalWeight == 1) {

                if (weightPr > 0 && numOfPr == 0) {
                    QMessageBox msgBox;
                    msgBox.setText("Кол-во практических работ должно быть > 0.");
                    msgBox.exec();
                } else if (weightDz > 0 && numOfDz == 0) {
                    QMessageBox msgBox;
                    msgBox.setText("Кол-во домашних работ должно быть > 0.");
                    msgBox.exec();
                } else if (weightSem > 0 && numOfSem == 0) {
                    QMessageBox msgBox;
                    msgBox.setText("Кол-во семинаров должно быть > 0.");
                    msgBox.exec();
                } else if (weightSr > 0 && numOfSr == 0) {
                    QMessageBox msgBox;
                    msgBox.setText("Кол-во самостоятельных работ должно быть > 0.");
                    msgBox.exec();
                } else {

                    Course *newCourse = new Course(courseId,course, weightPr, weightSem, weightSr, weightDz, weightEkz,
                                                   numOfPr, numOfSem, numOfSr, numOfDz);

                    if (numOfPr > 1) {
                        textPr += "(Pr" + QString::number(1) + "+";
                    }
                    for (int i = 1; i < numOfPr - 1; i++) {
                        textPr += "Pr" + QString::number(i+1) + "+";
                    }
                    if (numOfPr > 1) {
                        textPr += "Pr" + QString::number(numOfPr) + ")" + "/" + QString::number(numOfPr);
                    } else if (numOfPr == 1) textPr = "Pr" + QString::number(1);

                    qDebug() << textPr;

                    if (numOfSr > 1) {
                        textSr += "(Sr" + QString::number(1) + "+";
                    }
                    for (int i = 1; i < numOfSr - 1; i++) {
                        textSr += "Sr" + QString::number(i+1) + "+";
                    }
                    if (numOfSr > 1) {
                        textSr += "Sr" + QString::number(numOfSr) + ")" + "/" + QString::number(numOfSr);
                    } else if (numOfSr == 1) textSr = "Sr" + QString::number(1);

                    qDebug() << textSr;


                    if (numOfSem > 1) {
                        textSem += "(Sem" + QString::number(1) + "+";
                    }
                    for (int i = 1; i < numOfSem - 1; i++) {
                        textSem += "Sem" + QString::number(i+1) + "+";
                    }
                    if (numOfSem > 1) {
                        textSem += "Sem" + QString::number(numOfSem) + ")" + "/" + QString::number(numOfSem);
                    } else if (numOfSem == 1) textSem = "Sem" + QString::number(1);

                    qDebug() << textSem;

                    if (numOfDz > 1) {
                        textDz += "(Dz" + QString::number(1) + "+";
                    }
                    for (int i = 1; i < numOfDz - 1; i++) {
                        textDz += "Dz" + QString::number(i+1) + "+";
                    }
                    if (numOfDz > 1) {
                        textDz += "Dz" + QString::number(numOfDz) + ")" + "/" + QString::number(numOfDz);
                    } else if (numOfDz == 1) textDz = "Dz" + QString::number(1);

                    qDebug() << textDz;

                    if (!textPr.isEmpty())
                        textFormula += "(" + QString::number(weightPr) + "*" + textPr + ") ";
                    if (!textSem.isEmpty())
                        textFormula += "(" + QString::number(weightSem) + "*" + textSem + ") ";
                    if (!textSr.isEmpty())
                        textFormula += "(" + QString::number(weightSr) + "*" + textSr + ") ";
                    if (!textDz.isEmpty())
                        textFormula += "(" + QString::number(weightDz) + "*" + textDz + ") ";

                    if (weightEkz > 0)
                        textFormula += "(" + QString::number(weightEkz) + "*" + "Ekz) ";

                    newCourse->setFormula(textFormula);
                    SingleListOfCourses::getInstance()->list.append(*newCourse);

                    qDebug() << "List of courses: ";
                    foreach(auto &x,SingleListOfCourses::getInstance()->list) {
                        qDebug() << "courseId: " << x.getCourseId() << "; course:" << x.getCourse()
                                 << "; weightPr: " << x.getWeightPr() << "; weightSem:" << x.getWeightSem()
                                 << "; weightSr: " << x.getWeightSr() << "; weightDz:" << x.getWeightDz()
                                 << "; weightEkz:" << x.getWeightEkz() << "; numOfPr:" << x.getNumOfPr()
                                 << "; numOfSem:" << x.getNumOfSem() << "; numOfSr:" << x.getNumOfSr()
                                 << "; numOfDz:" << x.getNumOfDz() << "; formula:" << x.getFormula();
                    }
                }
            } else {
                QMessageBox msgBox;
                msgBox.setText("Вес элементов контроля должен быть = 1.");
                msgBox.exec();
            }
        } else if (flId == 1) {
            QMessageBox msgBox;
            msgBox.setText("Текущий код курса уже существует.");
            msgBox.exec();
        }  else if (flName == 1) {
            QMessageBox msgBox;
            msgBox.setText("Текущее название курса уже существует.");
            msgBox.exec();
        }
    }
}

// Посмотреть курсы
void MainWindow::on_showCoursesBtn_clicked()
{
    TableModelCourses *model = new TableModelCourses();
    model->setCourses(&SingleListOfCourses::getInstance()->list);
    ui->tableListOfCourses->setModel(model);
}

// Загрузить списки
void MainWindow::on_loadData_clicked()
{
    ui->addStudentToCourse->setEnabled(true);
    ComboModelCourses *modelCourses = new ComboModelCourses();
    modelCourses->loadDataCourses(&SingleListOfCourses::getInstance()->list);
    ui->cmbCourse->setModel(modelCourses);

    ComboModelStudents *modelStudents = new ComboModelStudents();
    modelStudents->loadDataStudents(&SingleListOfStudents::getInstance()->list);
    ui->cmbStudent->setModel(modelStudents);
}

// Сохранить запись (студент)
void MainWindow::on_saveBtn_clicked()
{
    int flId = 0;

    QString id = ui->leId->text();
    QString firstName = ui->leFirstName->text();
    QString secondName = ui->leSecondName->text();
    QString lastName = ui->leLastName->text();

    if (SingleListOfStudents::getInstance()->list.length() == 0) {
        if (id.isEmpty()) {
            QMessageBox msgBox;
            msgBox.setText("Заполните поле с Id студента.");
            msgBox.exec();
        } else
            if (firstName.isEmpty()) {
                QMessageBox msgBox;
                msgBox.setText("Заполните поле с именем студента.");
                msgBox.exec();
            } else
                if (secondName.isEmpty()) {
                    QMessageBox msgBox;
                    msgBox.setText("Заполните поле с фамилией студента.");
                    msgBox.exec();
                } else {
                    Student *newStudent = new Student(id, firstName, secondName, lastName);
                    SingleListOfStudents::getInstance()->list.append(*newStudent);

                    if (SingleListOfCourses::getInstance()->list.length() > 0)
                        ui->loadData->setEnabled(true);

                    qDebug() << "List of students: ";
                    foreach(auto &x,SingleListOfStudents::getInstance()->list) {
                        qDebug() << "studentId: " << x.getId() << "; firstName:" << x.getFirstName()
                                 << "; secondName: " << x.getSecondName() << "; lastName:" << x.getLastName();
                    }
                }
    } else {

        if (id.isEmpty()) {
            QMessageBox msgBox;
            msgBox.setText("Заполните поле с Id студента.");
            msgBox.exec();
        }

        QList<Student>::iterator st;
        for (st = SingleListOfStudents::getInstance()->list.begin(); st != SingleListOfStudents::getInstance()->list.end(); st++) {
            if (st->getId() == id)
                flId = 1;
        }

        if (flId == 0) {
            if (firstName.isEmpty()) {
                QMessageBox msgBox;
                msgBox.setText("Заполните поле с именем студента.");
                msgBox.exec();
            } else
                if (secondName.isEmpty()) {
                    QMessageBox msgBox;
                    msgBox.setText("Заполните поле с фамилией студента.");
                    msgBox.exec();
                } else {

                    Student *newStudent = new Student(id, firstName, secondName, lastName);
                    SingleListOfStudents::getInstance()->list.append(*newStudent);

                    qDebug() << "List of students: ";
                    foreach(auto &x,SingleListOfStudents::getInstance()->list) {
                        qDebug() << "studentId: " << x.getId() << "; firstName:" << x.getFirstName()
                                 << "; secondName: " << x.getSecondName() << "; lastName:" << x.getLastName();
                    }
                }

        } else {
            QMessageBox msgBox;
            msgBox.setText("Текущий Id студента уже существует.");
            msgBox.exec();
        }
    }
}

// Загрузить список студентов
void MainWindow::on_loadStudent_clicked()
{
    ui->showInfoStudentBtn->setEnabled(true);
    ComboModelStudents *modelStudents = new ComboModelStudents();
    modelStudents->loadDataStudents(&SingleListOfStudents::getInstance()->list);
    ui->cmbChooseStudent->setModel(modelStudents);
}

// Посмотреть данные (итоговые)
void MainWindow::on_showInfoStudentBtn_clicked()
{
    totalMarks->clear();
    QString fio = ui->cmbChooseStudent->currentText();
    QStringList strList = fio.split(QRegularExpression("[,\\s]+"));
    QString curIdSt = strList[0];

    double totalMark = 0;
    int count = 0;

    QList<Student>::iterator st;
    QList<Mark>::iterator m;
    QList<Course>::iterator c;

    for (st = students->begin(); st != students->end(); st++) {
        if (st->getId() == curIdSt) {
            QList<QString> listOfCoursesId = st->getListOfCoursesId();
            qDebug() << "courses ids " << st->getListOfCoursesId();
            QList<QString>::iterator lcId;
            for (lcId = listOfCoursesId.begin(); lcId != listOfCoursesId.end(); lcId++) {
                qDebug() << "courses id " << *lcId;
                for (c = courses->begin(); c != courses->end(); c++) {
                    if (*lcId == c->getCourseId()) {
                        totalMark = 0;
                        for (m = marks->begin(); m != marks->end(); m++) {
                            if (*lcId == m->getCourseId() && m->getStudentId() == curIdSt) {
                                qDebug() << "mark co " << m->getCourseId();
                                if (m->getTypeWork() == "Sr") {
                                    totalMark += c->getWeightSr() * m->getMarkForWork() / c->getNumOfSr();
                                }

                                if (m->getTypeWork() == "Dz") {
                                    totalMark += c->getWeightDz() * m->getMarkForWork() / c->getNumOfDz();
                                }

                                if (m->getTypeWork() == "Sem") {
                                    totalMark += c->getWeightSem() * m->getMarkForWork() / c->getNumOfSem();
                                }

                                if (m->getTypeWork() == "Pr") {
                                    totalMark += c->getWeightPr() * m->getMarkForWork() / c->getNumOfPr();
                                }

                                if (m->getTypeWork() == "Ekz") {
                                    totalMark += c->getWeightEkz() * m->getMarkForWork();
                                }

                            }
                        }
                        count++;
                        st->setListOfTotalMarks(curIdSt, c->getCourseId(), totalMark);
                        QString stId = curIdSt;
                        QString coId = c->getCourseId();
                        double ma = totalMark;
                        TotalMark *totalMark = new TotalMark(stId, coId, ma);
                        totalMarks->append(*totalMark);
                        qDebug() << "total mark: " << st->getListOfTotalMarks();
                    }
                }
            }
        }

        if (count == st->getListOfCoursesId().size()) {
            TableModelTotalMarks *model = new TableModelTotalMarks();
            model->setMarksTotal(totalMarks);
            ui->tableStudentInfo->setModel(model);
        }

    }
}

// Записать студента на курс
void MainWindow::on_addStudentToCourse_clicked()
{
    ui->loadStudentsRateBtn->setEnabled(true);
    QString fio = ui->cmbStudent->currentText();
    QStringList strList = fio.split(QRegularExpression("[,\\s]+"));
    qDebug() << strList;
    QString curIdSt = strList[0];

    QString curCourseId;

    QString curCourse = ui->cmbCourse->currentText();
    QList<Course>::iterator c;
    for (c = courses->begin(); c != courses->end(); c++)
        if (curCourse == c->getCourse()) {
            curCourseId = c->getCourseId();
        }

    QList<Student>::iterator st;
    for (st = students->begin(); st != students->end(); st++) {
        if (st->getId() == curIdSt) {
            qDebug() << st->getFirstName();
            if (!st->getListOfCoursesId().contains(curCourseId)) {
                qDebug() << " before: " << st->getListOfCoursesId();
                st->setListOfCoursesId(curCourseId.toInt());
                qDebug() << " f: " << st->getFirstName();
            }
            qDebug() << " new: " << st->getListOfCoursesId();
        }
    }
}

// Загрузить список (проставление оценок)
void MainWindow::on_loadStudentsRateBtn_clicked()
{
    ui->setMarkBtn->setEnabled(true);
    ComboModelStudents *modelStudents = new ComboModelStudents();
    modelStudents->loadDataStudents(&SingleListOfStudents::getInstance()->list);
    ui->comboBoxStudentsRate->setModel(modelStudents);
}

// Установка курса для выбранного ранее студента
void MainWindow::on_comboBoxStudentsRate_currentTextChanged(const QString &arg1)
{
    QString fio = ui->comboBoxStudentsRate->currentText();
    QStringList strList = fio.split(QRegularExpression("[,\\s]+"));
    qDebug() << strList;
    QString curIdSt = strList[0];

    QList<Student>::iterator st;
    for (st = students->begin(); st != students->end(); st++) {
        if (st->getId() == curIdSt) {

            QList<QString> coursesId = st->getListOfCoursesId();
            QStringList listStr;
            for (int i = 0; i < coursesId.size(); i++) {
                listStr.insert(i, courses->at(i).getCourseId() + " " + courses->at(i).getCourse());
            }
            ui->comboBoxStudentsSetCourse->clear();
            ui->comboBoxStudentsSetCourse->addItems(listStr);
            qDebug() << " courses: " << listStr;
        }
    }

}

// Установка элемента контроля для выбранного ранее студента и курса
void MainWindow::on_comboBoxStudentsSetCourse_currentTextChanged(const QString &arg1)
{
    QString fio = ui->comboBoxStudentsRate->currentText();
    QStringList strList2 = fio.split(QRegularExpression("[,\\s]+"));
    qDebug() << strList2;
    QString curIdSt = strList2[0];

    QString course = ui->comboBoxStudentsSetCourse->currentText();
    QStringList strList = course.split(QRegularExpression("[,\\s]+"));
    qDebug() << strList;
    QString curIdCor = strList[0];

    QStringList listStr;
    QList<Course>::iterator c;
    for (c = courses->begin(); c != courses->end(); c++) {
        if (c->getCourseId() == curIdCor) {

            if (c->getNumOfDz()) listStr.insert(0, "Dz");
            if (c->getNumOfPr()) listStr.insert(1, "Pr");
            if (c->getNumOfSem()) listStr.insert(2, "Sem");
            if (c->getNumOfSr()) listStr.insert(3, "Sr");
            if (c->getWeightEkz() > 0) listStr.insert(4, "Ekz");
        }
        ui->comboBoxStudentsSetElem->clear();
        ui->comboBoxStudentsSetElem->addItems(listStr);
        qDebug() << " " << listStr;
    }
    listStr.clear();

}

// Установка номера работы для выбранного ранее студента, курса и элемента контроля
void MainWindow::on_comboBoxStudentsSetElem_currentTextChanged(const QString &arg1)
{
    QString course = ui->comboBoxStudentsSetCourse->currentText();
    QStringList strList = course.split(QRegularExpression("[,\\s]+"));
    qDebug() << strList;
    QString curIdCor = strList[0];

    QString curElem = ui->comboBoxStudentsSetElem->currentText();

    QStringList listStr;
    QList<Course>::iterator c;
    for (c = courses->begin(); c != courses->end(); c++) {
        if (c->getCourseId() == curIdCor) {

            if (curElem == "Dz") {
                for(int i = 0; i < c->getNumOfDz(); i++) {
                    int numOfWork = i + 1;
                    listStr.insert(i, QString::number(numOfWork));
                }
                ui->comboBoxNumOfWork->clear();
                ui->comboBoxNumOfWork->addItems(listStr);
                qDebug() << " " << listStr;
            }

            if (curElem == "Pr") {
                for(int i = 0; i < c->getNumOfPr(); i++) {
                    int numOfWork = i + 1;
                    listStr.insert(i, QString::number(numOfWork));
                }
                ui->comboBoxNumOfWork->clear();
                ui->comboBoxNumOfWork->addItems(listStr);
                qDebug() << " " << listStr;
            }

            if (curElem == "Sem") {
                for(int i = 0; i < c->getNumOfSem(); i++) {
                    int numOfWork = i + 1;
                    listStr.insert(i, QString::number(numOfWork));
                }
                ui->comboBoxNumOfWork->clear();
                ui->comboBoxNumOfWork->addItems(listStr);
                qDebug() << " " << listStr;
            }

            if (curElem == "Sr") {
                for(int i = 0; i < c->getNumOfSr(); i++) {
                    int numOfWork = i + 1;
                    listStr.insert(i, QString::number(numOfWork));
                }
                ui->comboBoxNumOfWork->clear();
                ui->comboBoxNumOfWork->addItems(listStr);
                qDebug() << " " << listStr;
            }

            if (curElem == "Ekz") {

                listStr.insert(1, QString::number(1));

                ui->comboBoxNumOfWork->clear();
                ui->comboBoxNumOfWork->addItems(listStr);
                qDebug() << " " << listStr;
            }
        }
        listStr.clear();
    }

}

// Поставить оценку
void MainWindow::on_setMarkBtn_clicked()
{
    QString fio = ui->cmbChooseStudent->currentText();
    QStringList strList = fio.split(QRegularExpression("[,\\s]+"));
    QString curIdSt = strList[0];

    int flRepeat = 0;
    QString studentId = ui->comboBoxStudentsRate->currentText().split(QRegularExpression("[,\\s]+"))[0];
    QString courseId = ui->comboBoxStudentsSetCourse->currentText().split(QRegularExpression("[,\\s]+"))[0];
    QString typeWork = ui->comboBoxStudentsSetElem->currentText();
    int numOfWork = ui->comboBoxNumOfWork->currentText().toInt();
    double markForWork = ui->lineEditMark->text().toDouble();

    if (SingleListOfMarks::getInstance()->list.length() == 0) {
        if (markForWork < 0 || markForWork > 10) {
            QMessageBox msgBox;
            msgBox.setText("Введите оценку от 0 до 10.");
            msgBox.exec();
        } else {

            ui->showMarksForWorksBtn->setEnabled(true);
            ui->loadStudent->setEnabled(true);
            Mark *mark = new Mark(studentId, courseId, typeWork, numOfWork, markForWork);
            qDebug() << "studentId:" << mark->getStudentId()
                     << "courseId:" << mark->getCourseId()
                     << "typeOfWork:" << mark->getTypeWork()
                     << "numOfWork:" << mark->getNumOfWork()
                     << "markForWork:" << mark->getMarkForWork();
            SingleListOfMarks::getInstance()->list.append(*mark);
            QList<Student>::iterator it2;
            for (it2 = students->begin(); it2 != students->end(); it2++) {
                if (it2->getId() == studentId) {
                    it2->setListOfMarks(mark->getStudentId(), mark->getCourseId(),
                                        mark->getTypeWork(), mark->getNumOfWork(), mark->getMarkForWork());
                    qDebug() << " mark: " << it2->getListOfMarks();
                }
            }
        }
    } else {

        QList<Mark>::iterator m;
        for (m = SingleListOfMarks::getInstance()->list.begin(); m != SingleListOfMarks::getInstance()->list.end(); m++) {
            if (m->getTypeWork() == typeWork && m->getNumOfWork() == numOfWork && m->getCourseId() == courseId
                    && m->getStudentId() == studentId) {
                QMessageBox msgBox;
                msgBox.setText("Оценка за данный элемент контроля с текущим номером работы уже поставлена.");
                msgBox.exec();
                flRepeat = 1;
            }
        }

        if (markForWork < 0 || markForWork > 10) {
            QMessageBox msgBox;
            msgBox.setText("Введите оценку от 0 до 10.");
            msgBox.exec();
        } else if (flRepeat == 0) {
            Mark *mark = new Mark(studentId, courseId, typeWork, numOfWork, markForWork);
            qDebug() << "studentId:" << mark->getStudentId()
                     << "courseId:" << mark->getCourseId()
                     << "typeOfWork:" << mark->getTypeWork()
                     << "numOfWork:" << mark->getNumOfWork()
                     << "markForWork:" << mark->getMarkForWork();

            SingleListOfMarks::getInstance()->list.append(*mark);
            QList<Student>::iterator it2;
            for (it2 = students->begin(); it2 != students->end(); it2++) {
                if (it2->getId() == studentId) {
                    it2->setListOfMarks(mark->getStudentId(), mark->getCourseId(),
                                        mark->getTypeWork(), mark->getNumOfWork(), mark->getMarkForWork());
                    qDebug() << " mark: " << it2->getListOfMarks();
                }
            }
        }
    }
}

// Показать оценки (за курс)
void MainWindow::on_showMarksForWorksBtn_clicked()
{
    QString studentId = ui->comboBoxStudentsRate->currentText().split(QRegularExpression("[,\\s]+"))[0];
    QString courseId = ui->comboBoxStudentsSetCourse->currentText().split(QRegularExpression("[,\\s]+"))[0];

    int count = 0;
    copyMarks->clear();

    QList<Mark>::iterator m;
    for (m = marks->begin(); m != marks->end(); m++) {
        if (m->getCourseId() == courseId && m->getStudentId() == studentId) {
            copyMarks->append(*m);
            qDebug() << ++count;
        }
    }

    TableModelMarksForOneCourse *model = new TableModelMarksForOneCourse();
    model->setMarksForOneCourse(copyMarks);
    ui->tableViewMarksForCourse->setModel(model);
}


void MainWindow::on_showFormulaBtn_clicked()
{

}

void MainWindow::on_lePract_textChanged(const QString &arg1)
{
    double weightPr = ui->lePract->text().toDouble();
    if (weightPr > 0 && weightPr <= 1) {
        ui->spinBox->setEnabled(true);
    } else {
        ui->spinBox->setEnabled(false);
        ui->spinBox->setValue(0);
    }

}

void MainWindow::on_leSem_textChanged(const QString &arg1)
{
    double weightSem = ui->leSem->text().toDouble();
    if (weightSem > 0 && weightSem <= 1) {
        ui->spinBox_2->setEnabled(true);
    } else {
        ui->spinBox_2->setEnabled(false);
        ui->spinBox_2->setValue(0);
    }
}

void MainWindow::on_leSr_textChanged(const QString &arg1)
{
    double weightSr = ui->leSr->text().toDouble();
    if (weightSr > 0 && weightSr <= 1) {
        ui->spinBox_3->setEnabled(true);
    } else {
        ui->spinBox_3->setEnabled(false);
        ui->spinBox_3->setValue(0);
    }
}

void MainWindow::on_leDz_cursorPositionChanged(int arg1, int arg2)
{
    double weightDz = ui->leDz->text().toDouble();
    if (weightDz > 0 && weightDz <= 1) {
        ui->spinBox_4->setEnabled(true);
    } else {
        ui->spinBox_4->setEnabled(false);
        ui->spinBox_4->setValue(0);
    }
}

void MainWindow::on_cmbChooseStudent_currentTextChanged(const QString &arg1)
{
    QString fio = ui->cmbChooseStudent->currentText();
    QStringList strList = fio.split(QRegularExpression("[,\\s]+"));
    QString curIdSt = strList[0];

    QList<Student>::iterator st;
    for (st = students->begin(); st != students->end(); st++) {
        if (st->getId() == curIdSt) {
            if (st->getListOfMarks().isEmpty()) {
                ui->showInfoStudentBtn->setEnabled(false);
            } else ui->showInfoStudentBtn->setEnabled(true);

        }
    }
}
