# 🚗 ParkSense

Sistema Inteligente de Monitoramento de Vagas utilizando ESP32, Sensor Ultrassônico HC-SR04, API REST em Node.js e Dashboard Web em Tempo Real.

## 📋 Descrição

O ParkSense é um sistema IoT desenvolvido para monitorar a ocupação de vagas de estacionamento em tempo real.

O sistema utiliza um ESP32 conectado a um sensor ultrassônico HC-SR04 para detectar a presença de veículos. As informações são enviadas para uma API REST desenvolvida em Node.js e exibidas em um dashboard web.

## 🎯 Objetivos

- Monitorar vagas de estacionamento
- Atualizar informações em tempo real
- Demonstrar integração entre IoT e Web
- Facilitar a gestão de vagas

## 🛠 Tecnologias Utilizadas

### Hardware

- ESP32 Wemos D1 R32
- Sensor Ultrassônico HC-SR04

### Software

- Node.js
- Express.js
- HTML5
- CSS3
- JavaScript
- Arduino IDE

## 📡 Arquitetura

ESP32 + HC-SR04
↓
API REST (Node.js)
↓
Dashboard Web

## 🚀 Funcionalidades

- Detecção de presença por distância
- Atualização automática da vaga
- Dashboard em tempo real
- Estatísticas de ocupação
- Comunicação via Wi‑Fi

## 📁 Estrutura do Projeto

```text
api/
dashboard/
esp32/
```

## ▶️ Executando o Projeto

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

ou utilizar a extensão Live Server.

### ESP32

Abrir:

```text
esp32/parksense_esp32.ino
```

na Arduino IDE.

## 👨‍💻 Autor

Carlos Vinicius Neves
Karen dos Santos Cantuário
Mauricio Herbert ribeiro Guimarães
Miquissene José visa
Leonardo da Costa Loureiro
Fernando Sayd Costa Amorim

## 📚 Projeto Acadêmico

Projeto desenvolvido para demonstração de integração entre IoT, APIs REST e aplicações Web.