#ifndef MAIN_H
#define MAIN_H

#include "gd32f30x.h"                   // Device header

/* !!! used castom setting frenquensy !!! */

//using win1251

// Defineds from configs ->

#define ADL_TABLE // fast results adc -> dbm
//#define Fu_RS485
#define ADC_DMA

//<-


#include "gpio_init.h"
#include <stdio.h>
#include <math.h>

#include "ConfigurationUSARTn.h"

typedef void (*Steppers)(void);

typedef struct 
{
  _Bool    stepper_en;                // включение алгоритма удержания позиции и движения к ней
  uint8_t  step_index;                // индекс для полушагов
  uint32_t step_from_acceleration ;   // кол-во шагов для ускорения
  uint32_t step_to_shutdown ;         // кол-во шагов до замедления
  uint32_t steps_done ;               // шагов совершено
  
  uint8_t  current_speed_engine ;               // текушая скорость вращения двигателя 
  uint8_t  current_steps_on_one_speed_engine ;  // текушее кол-во шагов на скорость вращения двигателя 
  uint8_t  current_engine_step;                 // текуший шаг двигателя 
  
  _Bool   dir_spin; // направление вращения
  
  uint8_t  specified_speed_engine;        // заданная скорость
  uint8_t  new_specified_speed_engine;    // новая заданная скорость
  
//  uint16_t counter_shim_in_engine;            // счетчик для до следующего шага
//  uint8_t  counter_current_speed_engine;      // счетчик для отссчета тиков текущей скорости 
  uint8_t  counter_current_speed_up_engine;   // счетчик для изменения скорости 
  
  uint16_t current_pos;               // текущая позиция  

  uint32_t shutdown_pos     ; // позиция замедления
  uint32_t shutdown_pos_old ; // прошлая позиция замедления

  uint16_t specified_pos ;    // заданная позиция
  uint16_t specified_pos_new; // новая заданная позиция
  
  _Bool   direction;          // направление вращения
  _Bool   direction_new;      // новое направление врашения
  
  uint16_t degree;            // угол
  uint16_t degree_new ;       // новый угол

  uint8_t wait_counter;     //
  
  uint32_t timer;// таймер на котором сидит упавление этим двигателем
  void (*StepLeft) (void);
  void (*StepRight)(void);
}driver_;

void timer1_config        (void); // 0,01 ms
void TIMER1_IRQHandler    (void);
void timer2_config        (void); // 0,01 ms
void TIMER2_IRQHandler    (void);
void timer3_config        (void); // 0,01 ms
void TIMER3_IRQHandler    (void);

void nvic_config(void);
void rcu_config (void);
void dac_config (void);
void Calc_move        (driver_ * driver);
void Calc_shutdown    (driver_ * driver);
void EngineX_steperL  (driver_ * driver);
void EngineX_steperR  (driver_ * driver);

void Set_stepsX2L (void);
void Set_stepsX2R (void);

void Set_stepsX3L (void);
void Set_stepsX3R (void);

float Calc_volt (uint16_t val);
float Calc_amper(uint16_t val);
uint16_t  Calc_avg_adc(uint16_t num);

/*

*/
#endif

