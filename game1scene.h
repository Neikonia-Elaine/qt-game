#pragma once
#include <QGraphicsScene>
#include <QGraphicsPixmapItem>
#include <QTimer>

class bucket;
class game1scene : public QGraphicsScene {
    Q_OBJECT
public:
    game1scene(QObject *parent = nullptr);

private slots:
    void spawn_water();

private:
    bucket *bucket_item;
    QTimer *water_timer;
};
