#include "sortfilterproxymodel.h"
#include <QMap>

SortFilterProxyModel::SortFilterProxyModel(QObject *parent)
    : QSortFilterProxyModel(parent)
{
}

bool SortFilterProxyModel::lessThan(const QModelIndex &left, const QModelIndex &right) const
{
    if (left.column() == 0) { // "Estado" column
        QMap<QString, int> sortOrder;
        sortOrder["Vencido"] = 0;
        sortOrder["Pendiente"] = 1;
        sortOrder["Pendiente aprobación"] = 2;
        sortOrder["Aprobado"] = 3;

        QString leftStatus = sourceModel()->data(left).toString();
        QString rightStatus = sourceModel()->data(right).toString();

        return sortOrder.value(leftStatus, 99) < sortOrder.value(rightStatus, 99);
    }
    return QSortFilterProxyModel::lessThan(left, right);
}
