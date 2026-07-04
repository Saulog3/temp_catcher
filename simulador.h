#ifndef SIMULADOR_H
#define SIMULADOR_H

#define NUM_SENSORES 12

extern float temperaturas[NUM_SENSORES];

void iniciarSimulador();
void atualizarSensores();

#endif