#include <QApplication>
#include <QGraphicsView>
#include "game1scene.h"

int main(int argc, char *argv[]) {
    QApplication a(argc, argv);

    game1scene *scene1 = new game1scene();

    QGraphicsView *view = new QGraphicsView(scene1);
    view->setFixedSize(910, 512);
    view->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    view->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    view->show();

    return a.exec();
}
