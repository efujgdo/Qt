#include "widget.h"
#include "ui_widget.h"

#include<QLabel> // 前两个字母大写，qlabel.h 是古早 qt 头文件，后来跟随 c++ 一并更改了头文件格式

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget) // 初始化列表
{
    ui->setupUi(this);
    // 在 堆 上创建 label 标签
    QLabel * label = new QLabel(this); // 最好给上父指针
    label->setText("Hello Qt"); // 简单的文字，没有修饰
}

Widget::~Widget()
{
    delete ui;
}

