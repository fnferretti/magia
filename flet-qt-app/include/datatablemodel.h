#ifndef DATATABLEMODEL_H
#define DATATABLEMODEL_H

#include <QAbstractTableModel>
#include <QVector>
#include <QVariant>

class DataTableModel : public QAbstractTableModel
{
    Q_OBJECT

public:
    DataTableModel(QObject *parent = nullptr);
    void setTableData(const QVector<QVector<QString>> &data);
    int rowCount(const QModelIndex &parent = QModelIndex()) const override;
    int columnCount(const QModelIndex &parent = QModelIndex()) const override;
    QVariant data(const QModelIndex &index, int role = Qt::DisplayRole) const override;
    QVariant headerData(int section, Qt::Orientation orientation, int role = Qt::DisplayRole) const override;

private:
    QVector<QVector<QString>> tableData;
};

#endif // DATATABLEMODEL_H
