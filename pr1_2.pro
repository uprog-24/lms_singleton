QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++11

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    combomodelcourses.cpp \
    combomodelstudents.cpp \
    course.cpp \
    main.cpp \
    mainwindow.cpp \
    mark.cpp \
    marks.cpp \
    singlelistofcourses.cpp \
    singlelistofmarks.cpp \
    singlelistofmarksofcurcoursest.cpp \
    singlelistofstudents.cpp \
    singlelistoftotalmarks.cpp \
    singlelistoftotalofstudent.cpp \
    student.cpp \
    tablemodelcourses.cpp \
    tablemodelmarksforonecourse.cpp \
    tablemodeltotalmarks.cpp \
    tatalmark.cpp

HEADERS += \
    combomodelcourses.h \
    combomodelstudents.h \
    course.h \
    mainwindow.h \
    mark.h \
    marks.h \
    singlelistofcourses.h \
    singlelistofmarks.h \
    singlelistofmarksofcurcoursest.h \
    singlelistofstudents.h \
    singlelistoftotalmarks.h \
    singlelistoftotalofstudent.h \
    student.h \
    tablemodelcourses.h \
    tablemodelmarksforonecourse.h \
    tablemodeltotalmarks.h \
    tatalmark.h

FORMS += \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
