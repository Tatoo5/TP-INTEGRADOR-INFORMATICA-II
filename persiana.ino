#include "librerias.h"

// Variables del sistema
configuracion_t config;
estado_t estadoActual = INICIO;

// Arreglo de punteros a funciones
estado_t (*maquina[])(configuracion_t *) = {
  f_inicio,
  f_lectura,
  f_cerrada,
  f_intermedia,
  f_abierta
};

void setup() {

  // Configuración de los parámetros
  config.pinLDR = A0;
  config.pinServo = 9;

  config.umbralBajo = 300;
  config.umbralAlto = 700;

  config.posicionCerrada = 0;
  config.posicionIntermedia = 90;
  config.posicionAbierta = 180;

}

void loop() {

  // Ejecución de la máquina de estados
  estadoActual = (*maquina[estadoActual])(&config);

}
