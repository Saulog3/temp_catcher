#include <Arduino.h>
#include "sensores.h"
#include "api.h"
#include "paginas.h"
#include "globais.h"

Sensor sensores[NUM_SENSORES];

void iniciarSensores() {

    for (int i = 0; i < NUM_SENSORES; i++) {

        sensores[i].nome = "T";

        if (i < 9)
            sensores[i].nome += "0";

        sensores[i].nome += String(i + 1);

        sensores[i].temperatura = 0;

        sensores[i].online = true;
    }

}