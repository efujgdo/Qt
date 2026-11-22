#include "memoryleaktest.h"

#include<QDebug>

// MemoryLeakTest 类中的构造函数 的定义
MemoryLeakTest::MemoryLeakTest(QWidget *parent)
    : QLabel(parent)
{

}

// 析构函数：对象树销毁子节点时会被调用
MemoryLeakTest::~MemoryLeakTest()
{
    qDebug() << "MemoryLeakTest destroyed:子标签已经被销毁：" << this;
}
