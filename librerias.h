#ifndef LIBRERIAS_H
#define LIBRERIAS_H

#include <Arduino.h>
#include <Servo.h>

// Estados de la máquina
typedef enum {
  INICIO,
  LECTURA,
  CERRADA,
  INTERMEDIA,
  ABIERTA
} estado_t;

// Configuración del sistema
typedef struct {
  int pinLDR;
  int pinServo;

  int umbralBajo;
  int umbralAlto;

  int posicionCerrada;
  int posicionIntermedia;
  int posicionAbierta;

  Servo motor;
} configuracion_t;

// Prototipos de las funciones de estado
estado_t f_inicio(configuracion_t *config);
estado_t f_lectura(configuracion_t *config);
estado_t f_cerrada(configuracion_t *config);
estado_t f_intermedia(configuracion_t *config);
estado_t f_abierta(configuracion_t *config);

#endif
