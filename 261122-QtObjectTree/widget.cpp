#include "widget.h"
#include "ui_widget.h"

#include "mylabel.h"
#include<iostream>
#include<QDebug>

Widget::Widget(QWidget *parent)
    : QWidget(parent) // 将父对象传给 QWidget；有父对象时会加入其父对象的对象树。
    , ui(new Ui::Widget)
{
    // 根据 widget.ui 初始化界面，并将界面中的控件设置到当前窗口上。
    ui->setupUi(this);

    // this 作为 label 的父对象，使 label 成为 Widget 对象树中的子对象。
    // Widget 销毁时，QWidget 会自动销毁它的子对象，因此无需手动 delete label。
    MyLabel* label = new MyLabel(this);
    label->setText("Hello World!");
}

Widget::~Widget()
{
    // ui 没有 Qt 父对象，不属于对象树，需要在这里手动释放。
    delete ui;

    // 观察主窗口的析构过程。
    qDebug() << "根节点析构：~Widget()，底层UI关闭" << endl;


}

