#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>

#include "servidor.h"
#include "sensores.h"
#include "paginas.h"
#include "api.h"

extern WebServer server;

void apiSensores(){

    server.send(
        200,
        "application/json",
        gerarJsonSensores()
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

    server.on("/",paginaInicial);

    server.on("/api/sensores",apiSensores);

}

void atualizarServidor(){

    server.handleClient();

}