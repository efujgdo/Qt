#ifndef MYLABEL_H
#define MYLABEL_H

#include<QLabel>

// 自定义标签类：通过构造、析构日志观察 Qt 对象树对子对象的管理。
class MyLabel : public QLabel
{
public:
    //MyLabel();
    // parent 指向父对象； QLabel 会据此把当前对象加入 Qt 对象树。
    MyLabel(QWidget* parent);
    ~MyLabel();
};

#endif // MYLABEL_H
