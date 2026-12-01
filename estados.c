#include "mylib.h"

estados_t f_inicio_variables(motor_t *m) {
    driver_init();

    m->lectura_pot = 0;
    m->dir_giro = false;
    m->ajuste = 0;
    m->pwm = 0;
    m->control_giro = false;

    return lectura_pot_y_dir;
}

estados_t f_lectura_pot_y_dir(motor_t *m) {
    m->lectura_pot = driver_leer_pot();
    m->dir_giro = driver_leer_direccion();

    return ajuste_direccion;
}

estados_t f_ajuste_direccion(motor_t *m) {
    if (m->dir_giro == true) {
        m->control_giro = true;  // Horario
    } else {
        m->control_giro = false; // Antihorario
    }

    return ajuste_velocidad;
}

estados_t f_ajuste_velocidad(motor_t *m) {
    m->ajuste = m->lectura_pot;

    return aplica_cambios;
}

estados_t f_aplica_cambios(motor_t *m) {
    m->pwm = m->ajuste;

    driver_aplicar_pwm(m->pwm);
    driver_aplicar_giro(m->control_giro);

    return lectura_pot_y_dir;
}
