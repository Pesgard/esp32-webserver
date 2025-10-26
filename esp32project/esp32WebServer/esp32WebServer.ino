#include <WiFi.h>
#include <ESPAsyncWebServer.h>
#include "svelteesp32.h"

AsyncWebServer server(80);

const char* ssid = "MEGACABLE-879F";
const char* pass = "xrUD7t4p";

void setup() {
  Serial.begin(115200);
  
  // Conectar WiFi
  WiFi.begin(ssid, pass);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nWiFi conectado");
  Serial.print("IP: ");
  Serial.println(WiFi.localIP());
  
  // Inicializar archivos estáticos
  initSvelteStaticFiles(&server);
  
  // Iniciar servidor
  server.begin();
  
  Serial.println("Servidor iniciado");
}

void loop() {
  // Tu código aquí
}