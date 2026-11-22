#ifndef MEMORYLEAKTEST_H
#define MEMORYLEAKTEST_H

#include<QLabel>

class MemoryLeakTest : public QLabel
{
public:
    // 构造函数，挂到对象树中，方便观察对象树widget销毁时，
    // 树中节点label（MemoryLeakTest）是否跟着一块销毁
    explicit MemoryLeakTest(QWidget *parent = nullptr);
    // 重写析构函数，只要调用就打印信息
    ~MemoryLeakTest();
};

#endif // MEMORYLEAKTEST_H
