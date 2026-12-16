#ifndef DRIVER_H
#define DRIVER_H

#include <Arduino.h>

#ifdef __cplusplus
#include <Servo.h>
#endif

#define PIN_LDR A0
#define PIN_SERVO 9

#define UMBRAL_BAJO_DEF 522
#define UMBRAL_ALTO_DEF 700

#define POS_CERRADA_DEF 0
#define POS_INTERMEDIA_DEF 90
#define POS_ABIERTA_DEF 180

#ifdef __cplusplus
extern "C" {
#endif

void driver_init(int pin_ldr, int pin_servo, int angulo_inicial);
int driver_leer_luz(int pin_ldr);
void driver_mover_servo(int angulo);

#ifdef __cplusplus
}
#endif

#endif
