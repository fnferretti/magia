#include "loginwindow.h"
#include <QMessageBox>

LoginWindow::LoginWindow(QWidget *parent)
    : QMainWindow(parent)
{
    QWidget *centralWidget = new QWidget;
    QVBoxLayout *layout = new QVBoxLayout(centralWidget);

    emailField = new QLineEdit;
    emailField->setPlaceholderText("Email");

    passwordField = new QLineEdit;
    passwordField->setPlaceholderText("Password");
    passwordField->setEchoMode(QLineEdit::Password);

    stayLoggedInCheckbox = new QCheckBox("Stay logged in");

    loginButton = new QPushButton("Login");

    connect(loginButton, &QPushButton::clicked, this, &LoginWindow::onLoginClicked);

    layout->addWidget(emailField);
    layout->addWidget(passwordField);
    layout->addWidget(stayLoggedInCheckbox);
    layout->addWidget(loginButton);

    setCentralWidget(centralWidget);

    QString email, password;
    if (sessionManager.loadSession(email, password)) {
        emailField->setText(email);
        passwordField->setText(password);
        stayLoggedInCheckbox->setChecked(true);
    }
}

LoginWindow::~LoginWindow()
{
}

void LoginWindow::onLoginClicked()
{
    QString email = emailField->text();
    QString password = passwordField->text();

    if (authManager.validateCredentials(email, password)) {
        if (stayLoggedInCheckbox->isChecked()) {
            sessionManager.saveSession(email, password);
        }
        MainWindow *mainWindow = new MainWindow;
        mainWindow->show();
        this->close();
    } else {
        QMessageBox::warning(this, "Login Failed", "Invalid email or password.");
    }
}
