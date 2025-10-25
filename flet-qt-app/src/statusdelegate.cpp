#include "statusdelegate.h"
#include <QPainter>
#include <QColor>

StatusDelegate::StatusDelegate(QObject *parent)
    : QStyledItemDelegate(parent)
{
}

void StatusDelegate::paint(QPainter *painter, const QStyleOptionViewItem &option, const QModelIndex &index) const
{
    QString status = index.data().toString();
    QColor color;

    if (status == "Pendiente") {
        color = QColor(Qt::yellow).darker(150);
    } else if (status == "Aprobado") {
        color = QColor(Qt::green).darker(150);
    } else if (status == "Vencido") {
        color = QColor(Qt::red).darker(150);
    } else {
        QStyledItemDelegate::paint(painter, option, index);
        return;
    }

    painter->fillRect(option.rect, color);
    QStyledItemDelegate::paint(painter, option, index);
}
