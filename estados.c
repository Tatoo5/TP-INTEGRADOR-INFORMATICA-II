#include "estados.h"
#include "driver.h"

estado_t f_inicio(configuracion_t *config) {
  driver_init(config->pin_ldr, config->pin_servo, config->posicion_intermedia);
  return LECTURA;
}

estado_t f_lectura(configuracion_t *config) {
  int nivel_luz = driver_leer_luz(config->pin_ldr);

  if (nivel_luz <= config->umbral_bajo) {
    return CERRADA;
  } else if (nivel_luz <= config->umbral_alto) {
    return INTERMEDIA;
  } else {
    return ABIERTA;
  }
}

estado_t f_cerrada(configuracion_t *config) {
  driver_mover_servo(config->posicion_cerrada);
  return LECTURA;
}

estado_t f_intermedia(configuracion_t *config) {
  driver_mover_servo(config->posicion_intermedia);
  return LECTURA;
}

estado_t f_abierta(configuracion_t *config) {
  driver_mover_servo(config->posicion_abierta);
  return LECTURA;
}
