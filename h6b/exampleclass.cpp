#include "exampleclass.h"

ExampleClass::ExampleClass() {

    qDebug() << "start";
    connect(this, &ExampleClass::readyToSay,
            this, &ExampleClass::sayHelloSlot);
    qDebug() << "end debug";
}


void ExampleClass::startToWait(){

    QThread::msleep(1000);

    emit readyToSay();
}


void ExampleClass::sayHelloSlot(){
    qDebug()<<"Terve";
}
