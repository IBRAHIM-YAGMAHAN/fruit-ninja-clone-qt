#ifndef WATERMELON_H
#define WATERMELON_H

#include <QPushButton>
#include <QWidget>

class Watermelon : public QPushButton
{
    Q_OBJECT
public:
    explicit Watermelon(QWidget *parrent = 0);
    bool tiklandimi_bl;

signals:
public slots:
    void tikla();
};

#endif // WATERMELON_H
