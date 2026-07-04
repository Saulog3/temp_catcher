#include "api.h"
#include "sensores.h"

String gerarJsonSensores() {

    String json;

    json = "{";

    json += "\"sensores\":[";

    for (int i = 0; i < NUM_SENSORES; i++) {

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

        if(i < NUM_SENSORES-1)
            json += ",";

    }

    json += "]";

    json += "}";

    return json;

}