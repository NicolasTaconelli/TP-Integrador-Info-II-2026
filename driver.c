#include "mylib.h"

void driver_init(void) {
    setup_adc_ports(sAN0 | VSS_VDD);
    setup_adc(ADC_CLOCK_INTERNAL);

    setup_timer_2(T2_DIV_BY_4, 255, 1);
    setup_ccp1(CCP_PWM);
}

int8 driver_leer_pot(void) {
    set_adc_channel(PIN_POTENCIOMETRO);
    read_adc(ADC_START_ONLY);
    while (!adc_done());
    return read_adc(ADC_READ_ONLY);
}

bool driver_leer_direccion(void) {
    return input(PIN_DIR_GIRO);
}

void driver_aplicar_pwm(int8 valor_pwm) {
    set_pwm1_duty(valor_pwm);
}

void driver_aplicar_giro(bool sentido) {
    if (sentido == true) {
        output_high(PIN_MOTOR_IN1);
        output_low(PIN_MOTOR_IN2);
    } else {
        output_low(PIN_MOTOR_IN1);
        output_high(PIN_MOTOR_IN2);
    }
}
