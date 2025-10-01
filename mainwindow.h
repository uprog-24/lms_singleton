#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

#include "singlelistofstudents.h"
#include "singlelistofcourses.h"
#include "singlelistofmarks.h"
#include "singlelistoftotalmarks.h"
#include "singlelistoftotalofstudent.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_saveCourseBtn_clicked();

    void on_showCoursesBtn_clicked();

    void on_loadData_clicked();

    void on_saveBtn_clicked();

    void on_loadStudent_clicked();

    void on_showInfoStudentBtn_clicked();

    void on_addStudentToCourse_clicked();

    void on_loadStudentsRateBtn_clicked();

    void on_comboBoxStudentsRate_currentTextChanged(const QString &arg1);

    void on_comboBoxStudentsSetElem_currentTextChanged(const QString &arg1);

    void on_comboBoxStudentsSetCourse_currentTextChanged(const QString &arg1);

    void on_setMarkBtn_clicked();

    void on_showMarksForWorksBtn_clicked();

    void on_showFormulaBtn_clicked();

    void on_lePract_textChanged(const QString &arg1);

    void on_leSem_textChanged(const QString &arg1);

    void on_leSr_textChanged(const QString &arg1);

    void on_leDz_cursorPositionChanged(int arg1, int arg2);

    void on_cmbChooseStudent_currentTextChanged(const QString &arg1);

private:
    Ui::MainWindow *ui;

    QList<Student> *students;
    QList<Course> *courses;
    QList<Mark> *marks;
    QList<Mark> *copyMarks;

    QList<TotalMark> *totalMarks;
    QList<TotalMark> *copyTotalMarks;
};
#endif // MAINWINDOW_H
