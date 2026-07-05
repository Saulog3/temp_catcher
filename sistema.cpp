#include <Arduino.h>
#include "sistema.h"

Sistema sistema;

void iniciarSistema() {

    sistema.nome = "Temp Catcher";

    sistema.versao = "0.1.0";

    sistema.numeroSerie = "TC-000001";

    sistema.inicializacao = millis();

}

unsigned long obterUptime() {

    return millis() - sistema.inicializacao;

}

String obterUptimeFormatado() {

    unsigned long segundos = obterUptime() / 1000;

    unsigned long horas = segundos / 3600;
    unsigned long minutos = (segundos % 3600) / 60;
    unsigned long seg = segundos % 60;

    char buffer[20];

    sprintf(buffer,"%02lu:%02lu:%02lu",
            horas,minutos,seg);

    return String(buffer);

}