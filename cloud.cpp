#include "cloud.h"
#include <QGraphicsScene>

cloud::cloud(int initialDirection) {
    setPixmap(QPixmap(":/images/cloud.png").scaled(120, 80));
    setPos(200, 20);

    direction = initialDirection;

    QTimer *timer = new QTimer(this);
    connect(timer, &QTimer::timeout, this, &cloud::move);
    timer->start(50);  // move per 50 ms
}

void cloud::move() {
    setPos(x() + direction * 2, y());

    if (x() < 50 || x() > 750) {
        direction *= -1;
    }
}
