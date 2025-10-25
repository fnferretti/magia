#ifndef LOGINWINDOW_H
#define LOGINWINDOW_H

#include <QMainWindow>
#include <QLineEdit>
#include <QPushButton>
#include <QCheckBox>
#include <QVBoxLayout>
#include <QWidget>
#include <QMessageBox>
#include "authmanager.h"
#include "sessionmanager.h"
#include "mainwindow.h"

class LoginWindow : public QMainWindow
{
    Q_OBJECT

public:
    LoginWindow(QWidget *parent = nullptr);
    ~LoginWindow();

private slots:
    void onLoginClicked();

private:
    QLineEdit *emailField;
    QLineEdit *passwordField;
    QCheckBox *stayLoggedInCheckbox;
    QPushButton *loginButton;
    AuthManager authManager;
    SessionManager sessionManager;
};

#endif // LOGINWINDOW_H
