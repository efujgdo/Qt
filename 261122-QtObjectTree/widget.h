#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE


// 主窗口类：继承 QWidget，并负责管理界面和演示用的子控件。
class Widget : public QWidget
{
    // Qt 元对象系统宏，为类提供信号槽、运行时类型信息等能力。
    Q_OBJECT

public:
    // parent 默认为空，表示 Widget 是没有父对象的顶层窗口。
    Widget(QWidget *parent = nullptr);
    ~Widget();

private:
    // 指向自动生成的界面对象，通过它访问 UI 中定义的控件。
    Ui::Widget *ui;
};
#endif // WIDGET_H
