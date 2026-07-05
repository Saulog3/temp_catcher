#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>

#include "servidor.h"
#include "sensores.h"
#include "paginas.h"
#include "api.h"

extern WebServer server;


void apiSistema()
{

    server.send(
        200,
        "application/json",
        gerarJsonSistema()
    );

}

void apiSensores()
{

    server.send(
        200,
        "application/json",
        gerarJsonSensores()
    );

}

void apiEstatisticas()
{

    server.send(
        200,
        "application/json",
        gerarJsonEstatisticas()
    );

}

void paginaInicial() {

    server.send(
        200,
        "text/html",
        montarPaginaPrincipal()
    );

}

void iniciarServidor(){

    server.on("/", paginaInicial);

    server.on("/api/sistema", apiSistema);

    server.on("/api/sensores", apiSensores);

    server.on("/api/estatisticas", apiEstatisticas);

}

void atualizarServidor(){

    server.handleClient();

}