#include <Arduino.h>

#include "api.h"
#include "sensores.h"
#include "estatisticas.h"
#include "sistema.h"


String gerarJsonSistema()
{

    String json = "{";

    json += "\"nome\":\"";
    json += sistema.nome;
    json += "\",";

    json += "\"versao\":\"";
    json += sistema.versao;
    json += "\",";

    json += "\"serial\":\"";
    json += sistema.numeroSerie;
    json += "\",";

    json += "\"uptime\":\"";
    json += obterUptimeFormatado();
    json += "\"";

    json += "}";

    return json;
}

String gerarJsonEstatisticas()
{

    String json = "{";

    json += "\"maxima\":";
    json += String(estatisticas.maxima,1);
    json += ",";

    json += "\"minima\":";
    json += String(estatisticas.minima,1);
    json += ",";

    json += "\"media\":";
    json += String(estatisticas.media,1);

    json += "}";

    return json;
}

String gerarJsonSensores()
{

    String json = "{";

    json += "\"sensores\":[";

    for(int i=0;i<NUM_SENSORES;i++)
    {

        json += "{";

        json += "\"nome\":\"";
        json += sensores[i].nome;
        json += "\",";

        json += "\"temperatura\":";
        json += String(sensores[i].temperatura,1);
        json += ",";

        json += "\"online\":";
        json += sensores[i].online ? "true" : "false";

        json += "}";

        if(i<NUM_SENSORES-1)
            json += ",";

    }

    json += "]";

    json += "}";

    return json;

}



