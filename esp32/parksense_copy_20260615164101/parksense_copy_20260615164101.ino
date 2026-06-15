#include <WiFi.h>
#include <HTTPClient.h>

// ===== WIFI =====
const char* ssid = "iPhone de Carlos vinicius";
const char* password = "12345678";

// ===== API =====
const char* servidor =
"http://172.20.10.2:3000/api/telemetria";

// ===== HC-SR04 =====
#define TRIG_PIN 4
#define ECHO_PIN 5

bool statusAnterior = false;

// =========================

float medirDistancia() {

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG_PIN, LOW);

  long duracao = pulseIn(ECHO_PIN, HIGH);

  float distancia = duracao * 0.034 / 2;

  return distancia;
}

// =========================

void enviarStatus(bool ocupado) {

  if (WiFi.status() != WL_CONNECTED) {
    Serial.println("WiFi desconectado");
    return;
  }

  HTTPClient http;

  http.begin(servidor);

  http.addHeader(
    "Content-Type",
    "application/json"
  );

  String json =
    "{\"vaga\":\"C01\",\"status\":\"" +
    String(ocupado ? "OCUPADA" : "LIVRE") +
    "\"}";

  Serial.println("Enviando:");
  Serial.println(json);

  int resposta = http.POST(json);

  if (resposta > 0) {

    Serial.print("HTTP: ");
    Serial.println(resposta);

  } else {

    Serial.print("Erro HTTP: ");
    Serial.println(
      http.errorToString(resposta)
    );
  }

  http.end();
}

// =========================

void setup() {

  Serial.begin(115200);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  Serial.println();
  Serial.println("Conectando WiFi...");

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {

    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.println("WiFi conectado!");

  Serial.print("SSID: ");
  Serial.println(WiFi.SSID());

  Serial.print("IP ESP32: ");
  Serial.println(WiFi.localIP());
}

// =========================

void loop() {

  float distancia = medirDistancia();

  Serial.print("Distancia: ");
  Serial.print(distancia);
  Serial.println(" cm");

  bool ocupado = (distancia <= 15);

  if (ocupado != statusAnterior) {

    if (ocupado) {

      Serial.println("VAGA OCUPADA");

    } else {

      Serial.println("VAGA LIVRE");
    }

    enviarStatus(ocupado);

    statusAnterior = ocupado;
  }

  delay(1000);
}