# 🌡️ Temp Catcher

> Sistema embarcado para monitoramento de temperatura utilizando ESP32.

![Status](https://img.shields.io/badge/status-em%20desenvolvimento-yellow)
![Platform](https://img.shields.io/badge/platform-ESP32-blue)
![Language](https://img.shields.io/badge/language-C%2B%2B-00599C)
![License](https://img.shields.io/badge/license-MIT-green)

---

## 📖 Sobre o projeto

O **Temp Catcher** é um sistema embarcado desenvolvido para monitoramento de até **12 sensores de temperatura PT100**, utilizando um **ESP32** como controlador principal.

O projeto foi concebido para aplicações industriais onde é necessário acompanhar temperaturas em tempo real através de uma interface web simples, leve e acessível pela rede local.

Durante o desenvolvimento, os sensores reais são substituídos por um simulador, permitindo validar toda a arquitetura antes da integração com os módulos **MAX31865 + PT100**.

---

## ✨ Funcionalidades

- ✅ Monitoramento de até 12 sensores
- ✅ Simulação de temperaturas
- ✅ Dashboard Web
- ✅ API REST
- ✅ Estatísticas (Máxima, Mínima e Média)
- ✅ Estrutura modular
- ✅ Preparado para integração com PT100

---

## 🏗 Arquitetura

```
ESP32
│
├── Sistema
├── Sensores
├── Simulador
├── Estatísticas
├── API REST
├── Dashboard
└── Servidor Web
```

A arquitetura foi projetada para permitir a substituição do simulador pelos sensores reais sem necessidade de alterar os demais módulos do sistema.

---

## 📂 Estrutura do projeto

```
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

---

## 🌐 API REST

Atualmente o firmware disponibiliza:

| Endpoint | Descrição |
|----------|-----------|
| `/api/sistema` | Informações do equipamento |
| `/api/sensores` | Temperaturas dos sensores |
| `/api/estatisticas` | Máxima, mínima e média |

---

## 🚀 Tecnologias

- ESP32
- Arduino Framework
- C++
- WebServer
- HTML
- CSS
- JavaScript (em desenvolvimento)

---

## 📅 Roadmap

- [x] Estrutura modular
- [x] Dashboard Web
- [x] API REST
- [x] Estatísticas
- [ ] Dashboard dinâmico
- [ ] Histórico
- [ ] Integração PT100
- [ ] Configuração persistente
- [ ] OTA
- [ ] Release 1.0

---

## 📚 Documentação

A documentação do projeto está sendo organizada durante o desenvolvimento.

- `PROJECT.md`
- `CHANGELOG.md`
- `API.md`
- `HARDWARE.md`

---

## 🤝 Contribuição

Este projeto está sendo desenvolvido de forma incremental, utilizando Git e documentação contínua.

Sugestões e melhorias são sempre bem-vindas.

---

## 📄 Licença

Este projeto está licenciado sob a licença MIT.

---

## 👨‍💻 Autor

**Saulo Cunha**

Projeto desenvolvido como estudo de sistemas embarcados, arquitetura de software e monitoramento industrial utilizando ESP32.
