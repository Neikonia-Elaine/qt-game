#include "water.h"
#include "bucket.h"
#include <QGraphicsScene>

water::water() {
    setPixmap(QPixmap(":/images/water.gif").scaled(30, 30));
    QTimer *timer = new QTimer(this);
    connect(timer, &QTimer::timeout, this, &water::move_droplet);
    timer->start(100);
}

void water::move_droplet() {
    setPos(x(), y() + 10);

    if (y() > 510) {
        scene()->removeItem(this);
        delete this;
        return;
    }

    QList<QGraphicsItem *> colliding = collidingItems();
    for (QGraphicsItem *item : colliding) {
        if (dynamic_cast<bucket *>(item)) {
            scene()->removeItem(this);
            delete this;
            return;
        }
    }
}
