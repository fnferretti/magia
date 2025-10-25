TEMPLATE = app
TARGET = flet-qt-app

QT += widgets

INCLUDEPATH += include

HEADERS += include/loginwindow.h include/authmanager.h include/sessionmanager.h include/mainwindow.h include/datatablemodel.h include/scrapemanager.h include/statusdelegate.h include/sortfilterproxymodel.h
SOURCES += src/loginwindow.cpp src/main.cpp src/authmanager.cpp src/sessionmanager.cpp src/mainwindow.cpp src/datatablemodel.cpp src/scrapemanager.cpp src/statusdelegate.cpp src/sortfilterproxymodel.cpp
