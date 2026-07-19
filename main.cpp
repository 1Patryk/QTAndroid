#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQuickWindow>

int main(int argc, char *argv[])
{
    // Wyłączenie RHI (MIUI fix)
    qputenv("QT_QUICK_BACKEND", "software");
    qputenv("QSG_RHI_BACKEND", "null");
    qputenv("QSG_RENDER_LOOP", "basic");

    QGuiApplication::setAttribute(Qt::AA_UseSoftwareOpenGL);

    QGuiApplication app(argc, argv);

    QQmlApplicationEngine engine;

    engine.load(QUrl("qrc:/Main.qml"));
    
    if (engine.rootObjects().isEmpty())
        return -1;

    return app.exec();
}