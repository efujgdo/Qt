#include "widget.h"
#include "ui_widget.h"
#include "memoryleaktest.h"

// widget 类构造函数，组件添加在这里写
Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    // 以 this 为父对象，挂到 Widget 的对象树上，不手动 delete
    new MemoryLeakTest(this);
}

// widget 析构函数，挂在对象树上的类会随父节点一同销毁
Widget::~Widget()
{
    delete ui;
}

