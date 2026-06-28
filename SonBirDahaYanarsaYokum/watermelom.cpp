#include "atermelon.h"

Watermelon::Watermelon(QWidget *parrent)
    :QPushButton{parrent}
{
    tiklandimi_bl = false;
    connect(this, SIGNAL(clicked()),this,SLOT(tikla()));
}

void watermelon::tikla()
{
    tiklandimi_bl = !tiklandimi_bl;
}
