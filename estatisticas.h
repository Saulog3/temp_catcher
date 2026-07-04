#ifndef ESTATISTICAS_H
#define ESTATISTICAS_H

struct Estatisticas {

    float maxima;
    float minima;
    float media;

};

extern Estatisticas estatisticas;

void calcularEstatisticas();

#endif