#include "mylib.c"
#include "driver.c"
#include "estados.c"


void main(void) {
    motor_t config;
    estados_t estado = inicio_variables;

    while(true) {
        switch (estado) {
            case inicio_variables: 
                estado = f_inicio_variables(&config); 
                break;
                
            case lectura_pot_y_dir: 
                estado = f_lectura_pot_y_dir(&config); 
                break;
                
            case ajuste_direccion: 
                estado = f_ajuste_direccion(&config); 
                break;
                
            case ajuste_velocidad: 
                estado = f_ajuste_velocidad(&config); 
                break;
                
            case aplica_cambios: 
                estado = f_aplica_cambios(&config); 
                break;
        }
    }
}
