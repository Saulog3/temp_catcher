#include <WiFi.h>

#include "config.h"
#include "globais.h"

#include "sensores.h"
#include "simulador.h"
#include "servidor.h"
#include "estatisticas.h"

void setup() {

    Serial.begin(115200);

    iniciarSensores();

    iniciarSimulador();

    WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

    while (WiFi.status() != WL_CONNECTED) {

        delay(500);
        Serial.print(".");

    }

    Serial.println();
    Serial.print("IP: ");
    Serial.println(WiFi.localIP());

    iniciarServidor();

    server.begin();

}

void loop() {

    atualizarSensores();

    calcularEstatisticas();

    atualizarServidor();

    delay(INTERVALO_LEITURA);

}