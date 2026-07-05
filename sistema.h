#ifndef SISTEMA_H
#define SISTEMA_H

#include <Arduino.h>

struct Sistema {

    String nome;
    String versao;
    String numeroSerie;
    unsigned long inicializacao;

};

extern Sistema sistema;

void iniciarSistema();

unsigned long obterUptime();

String obterUptimeFormatado();

#endif