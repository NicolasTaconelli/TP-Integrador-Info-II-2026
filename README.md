# TP-Integrador-Info-II-2026
MEMORIA DESCRIPTIVA
1. Objetivo
Controlar la velocidad y el sentido de giro de un motor mediante la lectura de un potenciómetro y una entrada de dirección.

El sistema compara la lectura con una variable de ajuste y corrige el valor de PWM según sea necesario, además actualiza el sentido de giro de acuerdo con dir_giro.

<img width="492" height="362" alt="Diagrama sin título drawio (3)" src="https://github.com/user-attachments/assets/f51e5ed0-022e-41c4-bbd4-a8cade69ac0d" />

2. Descripción de funcionamiento
* El sistema inicia e inicializa sus variables.
* Luego lee los valores de lectura_pot y dir_giro:
  * Si lectura_pot > ajuste, incrementa ajuste en 1 y actualiza PWM.
  * Si lectura_pot < ajuste, decrementa ajuste en 1 y actualiza PWM.Si lectura_pot = ajuste, mantiene PWM y solo actualiza control_giro.
* En todos los casos, se actualiza control_giro según dir_giro:
  * si dir_giro = 1 $\rightarrow$ giro horario.
  * si dir_giro = 0 $\rightarrow$ giro antihorario.Finalmente, el ciclo regresa continuamente al estado de lectura del potenciómetro.
 3. Variables de entrada y salida
* Entrada analógica: lectura_pot (potenciómetro).
* Entrada digital: dir_giro (selección de sentido de giro).
* Variable interna: ajuste.
* Salida PWM: control de velocidad del motor.
* Salida control_giro: control del sentido de giro.
4. Observaciones

Si lectura_pot = ajuste, el sistema mantiene el valor actual de PWM y únicamente actualiza control_giro según dir_giro.
El sistema trabaja en lazo cerrado y retorna continuamente al estado de lectura del potenciómetro.


Dejo Link del video: https://youtu.be/FHjiI0c0DqY
