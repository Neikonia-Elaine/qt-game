#pragma once
#include <QObject>
#include <QGraphicsPixmapItem>
#include <QKeyEvent>

class bucket : public QObject, public QGraphicsPixmapItem {
    Q_OBJECT
public:
    bucket();
protected:
    void keyPressEvent(QKeyEvent *event) override;
};
