# TP INTEGRADOR INFORMATICA II #
Profesor: Damián Corbalán\
Alumno: Martín Liberto\
Comisión: 2°12

## 1. Memoria Descriptiva ##
El objetivo de este proyecto es controlar la apertura, cierre y posición de resguardo de una persiana motorizada de manera completamente automática, adaptando su altura en función de la intensidad de la luz solar medida en tiempo real. El sistema monitorea constantemente las condiciones de iluminación ambiental para:

• Cerrar la persiana por completo cuando la luz solar es muy baja (por ejemplo, al anochecer, de noche o en días muy oscuros), resguardando la privacidad y el aislamiento térmico.

• Colocar la persiana en posición intermedia (90°) cuando la intensidad lumínica es moderada, permitiendo un balance ideal entre iluminación natural y sombra.

• Abrir la persiana por completo (180°) cuando se detecta alta luminosidad solar, maximizando el aprovechamiento de la luz natural diurna.

• Asegurar un comportamiento modular y estable, evitando movimientos erráticos mediante umbrales calibrados y un ciclo ordenado de lectura-acción.

La lógica está organizada mediante una Máquina de Estados Finitos (FSM) implementada con punteros a función sobre un arreglo de estados, lo que hace que el flujo sea ordenado, modular, eficiente y fácil de mantener.

## 2. Máquina de Estados ##
<img width="1137" height="864" alt="FSM INFO 2" src="https://github.com/user-attachments/assets/7b409d79-3c41-4c8e-88a4-7aa4185d2da2" />


## 3. ¿Cómo funciona la Máquina de Estados? ##
El comportamiento del sistema se divide en 5 estados definidos según la intensidad de la luz solar y la configuración inicial:

0. INICIO (INICIO):
Al energizar o resetear el microcontrolador, se ejecuta f_inicio(). Configura el pin del sensor (pinMode(pinLDR, INPUT)), asocia el servomotor (motor.attach(pinServo)) y coloca la persiana en su posición de resguardo (posicionIntermedia = 90). Finalizada la inicialización, transiciona de forma automática al estado LECTURA.

1. LECTURA (LECTURA):
Estado central de muestreo y toma de decisiones (f_lectura()). Realiza la lectura analógica del sensor (nivelLuz = analogRead(pinLDR)):

Si nivelLuz <= umbralBajo (300), transiciona a CERRADA.

Si nivelLuz <= umbralAlto (700) (y mayor a 300), transiciona a INTERMEDIA.

Si nivelLuz > umbralAlto (700), transiciona a ABIERTA.

2. CERRADA (CERRADA):
Se ejecuta f_cerrada(). El microcontrolador comanda al servomotor a la posición de cierre total (config->motor.write(config->posicionCerrada), equivalente a 0°). Inmediatamente después, la función retorna al estado LECTURA para continuar el monitoreo.

3. INTERMEDIA (INTERMEDIA):
Se ejecuta f_intermedia(). El servomotor posiciona la persiana a media altura (config->motor.write(config->posicionIntermedia), equivalente a 90°). Tras ejecutar la acción, retorna inmediatamente a LECTURA.

4. ABIERTA (ABIERTA):
Se ejecuta f_abierta(). Comanda al servomotor a la apertura máxima (config->motor.write(config->posicionAbierta), equivalente a 180°). Tras ajustar el ángulo, retorna de inmediato al estado LECTURA.

## 4. Simulación ##
https://github.com/user-attachments/assets/919d0502-bb65-4585-bc34-d6e07ac80d00



