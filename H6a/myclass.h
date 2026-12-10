#ifndef MYCLASS_H
#define MYCLASS_H

#include <QObject>
#include <QDebug>
#include <iostream>

class MyClass : public QObject
{
    Q_OBJECT

public:
    MyClass(QObject *parent = nullptr);
    void raiseMySignal();

signals:
    void mySignal();

public:
    void mySlot();
};

#endif // MYCLASS_H
