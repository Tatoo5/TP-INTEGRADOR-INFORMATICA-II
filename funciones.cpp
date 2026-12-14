#include "librerias.h"

// Estado de inicio
estado_t f_inicio(configuracion_t *config) {

  pinMode(config->pinLDR, INPUT);

  config->motor.attach(config->pinServo);

  config->motor.write(config->posicionIntermedia);

  return LECTURA;
}


// Estado de lectura del sensor
estado_t f_lectura(configuracion_t *config) {

  int nivelLuz = analogRead(config->pinLDR);

  if (nivelLuz <= config->umbralBajo) {
    return CERRADA;
  }

  else if (nivelLuz <= config->umbralAlto) {
    return INTERMEDIA;
  }

  else {
    return ABIERTA;
  }
}


// Estado de persiana cerrada
estado_t f_cerrada(configuracion_t *config) {

  config->motor.write(config->posicionCerrada);

  return LECTURA;
}


// Estado de persiana en posici�n intermedia
estado_t f_intermedia(configuracion_t *config) {

  config->motor.write(config->posicionIntermedia);

  return LECTURA;
}


// Estado de persiana abierta
estado_t f_abierta(configuracion_t *config) {

  config->motor.write(config->posicionAbierta);

  return LECTURA;
}
