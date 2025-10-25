#include "mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    tableView = new QTableView;
    model = new DataTableModel(this);

    SortFilterProxyModel *proxyModel = new SortFilterProxyModel(this);
    proxyModel->setSourceModel(model);
    tableView->setModel(proxyModel);

    setCentralWidget(tableView);

    StatusDelegate *delegate = new StatusDelegate(this);
    tableView->setItemDelegateForColumn(0, delegate);

    tableView->setSortingEnabled(true);
    tableView->sortByColumn(0, Qt::AscendingOrder);

    QVector<QVector<QString>> data = scrapeManager.scrape();
    model->setTableData(data);
}

MainWindow::~MainWindow()
{
}
