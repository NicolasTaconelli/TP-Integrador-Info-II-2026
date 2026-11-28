#ifndef MYLIB_H
#define MYLIB_H

#include <16F88.h>
#device ADC=8 
#fuses INTRC_IO, NOWDT, MCLR, NOLVP 
#use delay(clock=4000000)

// Mapeo de pines
#define PIN_POTENCIOMETRO   0        // Canal AN0 (RA0)
#define PIN_DIR_GIRO        PIN_A1   // Switch direccion
#define PIN_MOTOR_IN1       PIN_B1   // L298N IN1
#define PIN_MOTOR_IN2       PIN_B2   // L298N IN2

#define bool int1

// Estados de la maquina
typedef enum {
    inicio_variables = 0,
    lectura_pot_y_dir = 1,
    ajuste_direccion = 2,
    ajuste_velocidad = 3,
    aplica_cambios = 4
} estados_t;

// Variables del sistema
typedef struct {
    int8 lectura_pot;  // Lectura analogica (0-255)
    bool dir_giro;     // Entrada del switch
    int8 ajuste;       // Valor de velocidad ajustado
    int8 pwm;          // Duty cycle PWM
    bool control_giro; // Salida de sentido hacia el puente H
} motor_t;

// Prototipos driver
void driver_init(void);
int8 driver_leer_pot(void);
bool driver_leer_direccion(void);
void driver_aplicar_pwm(int8 valor_pwm);
void driver_aplicar_giro(bool sentido);

// Prototipos estados
estados_t f_lectura_pot_y_dir(motor_t *m);
estados_t f_ajuste_direccion(motor_t *m);
estados_t f_ajuste_velocidad(motor_t *m);
estados_t f_aplica_cambios(motor_t *m);

// Estado inicial definido junto a las variables
static estados_t f_inicio_variables(motor_t *m) {
    driver_init();
    
    m->lectura_pot = 0;
    m->dir_giro = false;
    m->ajuste = 0;
    m->pwm = 0;
    m->control_giro = false;
    
    return lectura_pot_y_dir; 
}

#endif