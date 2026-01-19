#include <QApplication>
#include <QMainWindow>
#include <QLabel>
#include <QVBoxLayout>
#include <QWidget>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    // 创建主窗口
    QMainWindow mainWindow;
    mainWindow.setWindowTitle("Qt Project Template");
    mainWindow.resize(800, 600);

    // 创建中心部件
    QWidget *centralWidget = new QWidget;
    QVBoxLayout *layout = new QVBoxLayout(centralWidget);

    QLabel *label = new QLabel("Hello, Adam4Ram3! Ready to code.");
    label->setAlignment(Qt::AlignCenter);
    
    // 设置字体样式
    QFont font = label->font();
    font.setPointSize(24);
    font.setBold(true);
    label->setFont(font);

    layout->addWidget(label);
    
    // 装载中心部件
    mainWindow.setCentralWidget(centralWidget);
    mainWindow.show();

    return app.exec();
}