# 🚗 ParkSense

Monitoramento inteligente de vagas em tempo real utilizando ESP32, API Node.js e Dashboard Web.

## Integrantes

- Carlos Vinicius Viana das Neves
- karen dos Santos Cantuario
- Maurico Herbert 
- Fernado Sayd Costa Amorin 
- Leonardo Costa Loureiro
- Mickei

## Tecnologias

- ESP32 Wemos D1 R32
- Sensor Ultrassônico HC-SR04
- Node.js
- Express
- HTML
- CSS
- JavaScript

## Arquitetura

ESP32 → API Node.js → Dashboard Web

## Funcionalidades

- Monitoramento de vagas
- Atualização em tempo real
- Dashboard responsivo
- Métricas de ocupação

## Instalação

### API

```bash
cd api
npm install
node server.js
```

### Dashboard

Abrir:

```text
dashboard/index.html
```

ou utilizar Live Server.

### ESP32

Abrir:

```text
esp32/parksense_esp32.ino
```

na IDE Arduino.

## Demonstração

A aproximação de um veículo ao sensor ultrassônico altera o status da vaga para:

```text
OCUPADA
```

Ao remover o veículo:

```text
LIVRE
```

O dashboard é atualizado automaticamente.