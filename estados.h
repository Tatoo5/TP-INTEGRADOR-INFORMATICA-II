#ifndef ESTADOS_H
#define ESTADOS_H

typedef enum {
  INICIO,
  LECTURA,
  CERRADA,
  INTERMEDIA,
  ABIERTA
} estado_t;

typedef struct {
  int pin_ldr;
  int pin_servo;

  int umbral_bajo;
  int umbral_alto;

  int posicion_cerrada;
  int posicion_intermedia;
  int posicion_abierta;
} configuracion_t;

#ifdef __cplusplus
extern "C" {
#endif

estado_t f_inicio(configuracion_t *config);
estado_t f_lectura(configuracion_t *config);
estado_t f_cerrada(configuracion_t *config);
estado_t f_intermedia(configuracion_t *config);
estado_t f_abierta(configuracion_t *config);

void sistema_init(void);
void sistema_paso(estado_t *estado_actual);

#ifdef __cplusplus
}
#endif

#endif
