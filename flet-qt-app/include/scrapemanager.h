#ifndef SCRAPEMANAGER_H
#define SCRAPEMANAGER_H

#include <QVector>
#include <QString>

class ScrapeManager
{
public:
    ScrapeManager();
    QVector<QVector<QString>> scrape();
};

#endif // SCRAPEMANAGER_H
