#include "sessionmanager.h"

SessionManager::SessionManager()
{
}

void SessionManager::saveSession(const QString &email, const QString &password)
{
    QSettings settings("My-App", "flet-qt-app");
    settings.setValue("email", email);
    settings.setValue("password", password);
}

bool SessionManager::loadSession(QString &email, QString &password)
{
    QSettings settings("My-App", "flet-qt-app");
    email = settings.value("email").toString();
    password = settings.value("password").toString();
    return !email.isEmpty() && !password.isEmpty();
}
