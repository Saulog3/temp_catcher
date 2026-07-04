#include "estatisticas.h"
#include "sensores.h"

Estatisticas estatisticas;

void calcularEstatisticas() {

    estatisticas.maxima = sensores[0].temperatura;
    estatisticas.minima = sensores[0].temperatura;

    float soma = 0;

    for (int i = 0; i < NUM_SENSORES; i++) {

        float t = sensores[i].temperatura;

        if (t > estatisticas.maxima)
            estatisticas.maxima = t;

        if (t < estatisticas.minima)
            estatisticas.minima = t;

        soma += t;
    }

    estatisticas.media = soma / NUM_SENSORES;
}