#include "estados.h"

static estado_t estado_actual = INICIO;

void setup() {
  sistema_init();
  estado_actual = INICIO;
}

void loop() {
  sistema_paso(&estado_actual);
}
