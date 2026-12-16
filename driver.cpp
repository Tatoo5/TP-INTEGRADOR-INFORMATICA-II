#include "driver.h"

static Servo servo_persiana;

void driver_init(int pin_ldr, int pin_servo, int angulo_inicial) {
  pinMode(pin_ldr, INPUT);
  servo_persiana.attach(pin_servo, 1000, 2000);
  servo_persiana.write(angulo_inicial);
}

int driver_leer_luz(int pin_ldr) {
  return analogRead(pin_ldr);
}

void driver_mover_servo(int angulo) {
  servo_persiana.write(angulo);
}
