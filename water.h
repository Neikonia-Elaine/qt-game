#ifndef WATER_H
#define WATER_H

#pragma once
#include <QObject>
#include <QGraphicsPixmapItem>
#include <QTimer>

class water : public QObject, public QGraphicsPixmapItem {
    Q_OBJECT
public:
    water();
public slots:
    void move_droplet();
};

#endif // WATER_H
