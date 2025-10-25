#ifndef SESSIONMANAGER_H
#define SESSIONMANAGER_H

#include <QString>
#include <QSettings>

class SessionManager
{
public:
    SessionManager();
    void saveSession(const QString &email, const QString &password);
    bool loadSession(QString &email, QString &password);
};

#endif // SESSIONMANAGER_H
