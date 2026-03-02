#include "bucket.h"

bucket::bucket() {
    setPixmap(QPixmap(":/images/bucket.png").scaled(150, 150));
}

void bucket::keyPressEvent(QKeyEvent *event) {
    if ((event->key() == Qt::Key_A || event->key() == Qt::Key_Left) && x() > 0) {
        setPos(x() - 30, y());
    }
    else if ((event->key() == Qt::Key_D || event->key() == Qt::Key_Right) && x() + boundingRect().width() < 910) {
        setPos(x() + 30, y());
    }
}
