#ifndef AUTHMANAGER_H
#define AUTHMANAGER_H

#include <QString>

class AuthManager
{
public:
    AuthManager();
    bool validateCredentials(const QString &email, const QString &password);
};

#endif // AUTHMANAGER_H
