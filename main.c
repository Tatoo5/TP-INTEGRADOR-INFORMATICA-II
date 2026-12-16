#include "estados.h"
#include "driver.h"

static configuracion_t config;

static estado_t (*maquina[])(configuracion_t *) = {
  f_inicio,
  f_lectura,
  f_cerrada,
  f_intermedia,
  f_abierta
};

void sistema_init(void) {
  config.pin_ldr = PIN_LDR;
  config.pin_servo = PIN_SERVO;
  config.umbral_bajo = UMBRAL_BAJO_DEF;
  config.umbral_alto = UMBRAL_ALTO_DEF;
  config.posicion_cerrada = POS_CERRADA_DEF;
  config.posicion_intermedia = POS_INTERMEDIA_DEF;
  config.posicion_abierta = POS_ABIERTA_DEF;
}

void sistema_paso(estado_t *estado_actual) {
  *estado_actual = (*maquina[*estado_actual])(&config);
}
