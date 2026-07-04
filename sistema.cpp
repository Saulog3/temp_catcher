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