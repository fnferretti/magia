#include "datatablemodel.h"

DataTableModel::DataTableModel(QObject *parent)
    : QAbstractTableModel(parent)
{
}

void DataTableModel::setTableData(const QVector<QVector<QString>> &data)
{
    beginResetModel();
    tableData = data;
    endResetModel();
}

int DataTableModel::rowCount(const QModelIndex &parent) const
{
    return tableData.size();
}

int DataTableModel::columnCount(const QModelIndex &parent) const
{
    return 5;
}

QVariant DataTableModel::data(const QModelIndex &index, int role) const
{
    if (role == Qt::DisplayRole) {
        return tableData[index.row()][index.column()];
    }
    return QVariant();
}

QVariant DataTableModel::headerData(int section, Qt::Orientation orientation, int role) const
{
    if (role == Qt::DisplayRole && orientation == Qt::Horizontal) {
        switch (section) {
        case 0:
            return QString("Estado");
        case 1:
            return QString("Denominación");
        case 2:
            return QString("Patente");
        case 3:
            return QString("Documento");
        case 4:
            return QString("Servicio");
        }
    }
    return QVariant();
}
