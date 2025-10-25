#include "scrapemanager.h"

ScrapeManager::ScrapeManager()
{
}

QVector<QVector<QString>> ScrapeManager::scrape()
{
    QVector<QVector<QString>> data;
    data.append({"Pendiente", "Denominacion 1", "Patente 1", "Documento 1", "Servicio 1"});
    data.append({"Aprobado", "Denominacion 2", "Patente 2", "Documento 2", "Servicio 2"});
    data.append({"Vencido", "Denominacion 3", "Patente 3", "Documento 3", "Servicio 3"});
    return data;
}
