# PROJECT.md

# Temp Catcher

**Status:** Em desenvolvimento\
**Versão do Planejamento:** 1.0\
**Firmware atual:** v0.1.0-dev

------------------------------------------------------------------------

# 1. Visão do Projeto

O Temp Catcher é um sistema embarcado baseado em ESP32 para
monitoramento de até 12 sensores PT100.


O projeto será desenvolvido inicialmente utilizando um simulador de
sensores, permitindo validar toda a arquitetura antes da integração com
o hardware definitivo.

------------------------------------------------------------------------

# 2. Objetivos

## Funcionais

-   Ler 12 sensores de temperatura
-   Dashboard Web
-   API REST
-   Estatísticas
-   Histórico
-   Configuração remota
-   OTA

## Não Funcionais

-   Código modular
-   Fácil manutenção
-   Fácil expansão
-   Versionamento Git
-   Código documentado

------------------------------------------------------------------------

# 3. Arquitetura Oficial

``` text
temp_catcher/
├── temp_catcher.ino
├── config.h
├── globais.h
├── globais.cpp
├── sistema.h
├── sistema.cpp
├── sensores.h
├── sensores.cpp
├── simulador.h
├── simulador.cpp
├── estatisticas.h
├── estatisticas.cpp
├── api.h
├── api.cpp
├── paginas.h
├── paginas.cpp
├── servidor.h
├── servidor.cpp
├── historico.h
├── historico.cpp
└── util.h
```

Esta arquitetura fica congelada durante a versão 1.x.

------------------------------------------------------------------------

# 4. Princípios

-   Um módulo = uma responsabilidade.
-   O servidor não calcula estatísticas.
-   A API não lê sensores.
-   As páginas apenas exibem dados.
-   O simulador será substituído pelo módulo PT100 sem alterar o
    restante do sistema.

------------------------------------------------------------------------

# 5. Roadmap

## Sprint 1 ✅

-   Estrutura do projeto
-   Simulador
-   Wi-Fi
-   Servidor HTTP
-   Dashboard inicial
-   API básica

## Sprint 2

-   Estatísticas
-   API enriquecida
-   Dashboard consumindo a API

## Sprint 3

-   Atualização automática (JavaScript)

## Sprint 4

-   Histórico

## Sprint 5

-   Integração PT100 + MAX31865

## Sprint 6

-   Configuração persistente

## Sprint 7

-   OTA

## Sprint 8

-   Versão 1.0

------------------------------------------------------------------------

# 6. Backlog

-   MQTT
-   Home Assistant
-   Grafana
-   Login
-   HTTPS
-   Dashboard avançado
-   Gráficos
-   Exportação CSV/Excel
-   Diagnóstico avançado
-   Aplicativo móvel

------------------------------------------------------------------------

# 7. Git

Commits:

-   feat:
-   fix:
-   refactor:
-   docs:
-   style:
-   test:
-   chore:

Criar uma tag ao final de cada marco importante.

------------------------------------------------------------------------

# 8. Critério para concluir uma Sprint

-   Compila sem erros
-   Testado no ESP32 físico
-   Commit realizado
-   PROJECT.md atualizado
-   CHANGELOG.md atualizado

------------------------------------------------------------------------

# 9. Filosofia

Construir um firmware profissional, modular e escalável, preparado para
evolução contínua sem reescrita da arquitetura.
