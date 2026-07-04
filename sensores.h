#ifndef SENSORES_H
#define SENSORES_H

#define NUM_SENSORES 12

struct Sensor {

    String nome;

    float temperatura;

    bool online;

};

extern Sensor sensores[NUM_SENSORES];

void iniciarSensores();

#endif