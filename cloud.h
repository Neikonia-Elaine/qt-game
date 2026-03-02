#ifndef CLOUD_H
#define CLOUD_H

#pragma once
#include <QObject>
#include <QGraphicsPixmapItem>
#include <QTimer>

class cloud : public QObject, public QGraphicsPixmapItem {
    Q_OBJECT
public:
    cloud(int initialDirection = 1);

private slots:
    void move();

private:
    int direction; // 1 = right, -1 = left
};


#endif // CLOUD_H
