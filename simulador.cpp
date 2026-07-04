#include <Arduino.h>
#include "simulador.h"
#include "sensores.h"

float temperaturas[NUM_SENSORES];
float base[NUM_SENSORES];

void iniciarSimulador() {

    randomSeed(millis());

    for (int i = 0; i < NUM_SENSORES; i++) {

        base[i] = random(-750, -650) / 10.0;

        sensores[i].temperatura = base[i];
    }
}

void atualizarSensores() {

    for (int i = 0; i < NUM_SENSORES; i++) {

        float variacao = random(-3, 4) / 10.0;

        sensores[i].temperatura += variacao;;

    }

}