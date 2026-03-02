#include "game1scene.h"
#include "bucket.h"
#include "water.h"
#include "cloud.h"
#include <QGraphicsView>
#include <QTimer>
#include <QGraphicsItem>

game1scene::game1scene(QObject *parent) : QGraphicsScene(parent) {
    setSceneRect(0, 0, 908, 510);
    setBackgroundBrush(QBrush(QImage(":/images/background.jpg").scaled(910, 512)));

    bucket_item = new bucket();
    bucket_item->setPixmap(QPixmap(":/images/bucket.png").scaled(150, 150));
    bucket_item->setPos(400, 365);
    bucket_item->setFlag(QGraphicsItem::ItemIsFocusable);
    bucket_item->setFocus();
    addItem(bucket_item);



    water_timer = new QTimer(this);
    connect(water_timer, &QTimer::timeout, this, &game1scene::spawn_water);
    water_timer->start(1500);

    cloud *c1 = new cloud(1);
    cloud *c2 = new cloud(-1);

    c1->setPos(100, 30);
    c2->setPos(600, 60);

    addItem(c1);
    addItem(c2);

}

void game1scene::spawn_water() {
    water *drop = new water();
    drop->setPos(rand() % 850, 10);
    addItem(drop);
}
