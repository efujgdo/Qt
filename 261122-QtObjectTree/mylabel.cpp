#include "mylabel.h"
#include<iostream>
#include<QDebug>

MyLabel::MyLabel(QWidget* parent)
    :QLabel(parent) // 将 parent 传给基类，建立当前标签与父对象的从属关系。
{
    // 创建标签时输出日志，便于观察构造顺序。
    qDebug() << "MyLabel(QWidget* parent)" << endl;
}

MyLabel::~MyLabel()
{
//    std::cout << "~MyLabel-析构函数" << std::endl;
    // 父对象销毁子对象时会调用这里，无需外部手动 delete。
    qDebug() << "~MyLabel()" << endl;
}
