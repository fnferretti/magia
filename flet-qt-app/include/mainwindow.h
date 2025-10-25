#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTableView>
#include "datatablemodel.h"
#include "scrapemanager.h"
#include "statusdelegate.h"
#include "sortfilterproxymodel.h"

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    QTableView *tableView;
    DataTableModel *model;
    ScrapeManager scrapeManager;
};

#endif // MAINWINDOW_H
