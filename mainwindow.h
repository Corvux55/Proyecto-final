#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QGraphicsScene>
#include <QGraphicsView>
#include <QTimer>
#include "jugador.h"
#include "enemigo.h"
#include "objeto.h"
#include <QGraphicsLineItem>
#include <QGraphicsRectItem>
#include <QMediaPlayer>
#include <QAudioOutput>

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

protected:
    void keyPressEvent(QKeyEvent *event) override;
    void keyReleaseEvent(QKeyEvent *event) override;

private:
    QGraphicsScene *escena;
    QGraphicsView *vista;
    QTimer *temporizador;

    Jugador *remy;
    Enemigo *insecto;
    Objeto *charcoLodo;
    Objeto *cadena;
    Objeto *caja;
    Objeto *plataforma1;
    Objeto *plataforma2;
    QGraphicsPixmapItem *graficoCaja;
    QGraphicsPixmapItem *graficoPiedra;

    QGraphicsPixmapItem *graficoRemy;
    QGraphicsPixmapItem *graficoInsecto;
    QGraphicsPixmapItem *graficoCharco;
    QGraphicsPixmapItem *graficoCadena;
    QGraphicsPixmapItem *graficoVentana;
    QGraphicsPixmapItem *graficoPlataforma1;
    QGraphicsPixmapItem *graficoPlataforma2;
    bool teclaDerechaPresionada;
    bool teclaIzquierdaPresionada;
    bool teclaSaltoPresionada;
    bool teclaJPresionada;
    float ventanaX;
    float ventanaY;
    float ventanaAncho;
    float ventanaAlto;

    bool enNivel2;
    QGraphicsPixmapItem *zonaAgua;
    QGraphicsPixmapItem *zonaLodo;
    QGraphicsPixmapItem *graficoZonaSegura;

    float zonaSeguraX;
    float zonaSeguraY;
    float zonaSeguraAncho;
    float zonaSeguraAlto;
    bool teclaArribaPresionada;
    bool teclaAbajoPresionada;

    bool juegoTerminado;
    QList<QPixmap> framesIdle;
    QList<QPixmap> framesCorrer;
    QList<QPixmap> framesSaltar;
    QList<QPixmap> framesAgachado;
    QList<QPixmap> framesLanzar;

    QList<QPixmap> framesIdleTd;
    QList<QPixmap> framesCorrerTd;
    QList<QPixmap> framesAgachadoTd;
    QList<QPixmap> framesLanzarTd;
    bool lanzandoPiedra;

    int frameActualRemy;
    QTimer *timerAnimacionRemy;

    QList<QPixmap> framesIdleInsecto;
    QList<QPixmap> framesCaminarInsecto;
    QList<QPixmap> framesCorrerInsecto;
    QList<QPixmap> framesBuscarInsecto;
    QList<QPixmap> framesAtacarInsecto;

    QList<QPixmap> framesIdleInsectoTd;
    QList<QPixmap> framesCaminarInsectoTd;
    QList<QPixmap> framesCorrerInsectoTd;
    QList<QPixmap> framesBuscarInsectoTd;
    QList<QPixmap> framesAtacarInsectoTd;

    int frameActualInsecto;
    QTimer *timerAnimacionInsecto;

    QMediaPlayer *musicaFondo;
    QAudioOutput *audioFondo;

    QMediaPlayer *sonidoPiedra;
    QAudioOutput *audioPiedra;
    QMediaPlayer *sonidoAgua;
    QAudioOutput *audioAgua;
        QPixmap cargarSpriteSeguro(const QString &ruta);

private slots:
    void actualizarJuego();
    void actualizarAnimacionRemy();
    void actualizarAnimacionInsecto();
};

#endif // MAINWINDOW_H