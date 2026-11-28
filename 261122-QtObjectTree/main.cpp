#include "widget.h"

#include <QApplication>

// 程序入口：创建 Qt 应用、显示主窗口并启动事件循环。
int main(int argc, char *argv[])
{
    // QApplication 负责管理整个 GUI 应用程序的初始化和事件处理。
    QApplication a(argc, argv);

    // 主窗口在栈上创建，main 函数结束时自动析构。
    Widget w;
    w.show();

    // 进入 Qt 事件循环；窗口关闭、应用退出后返回退出码。
    return a.exec();
}
