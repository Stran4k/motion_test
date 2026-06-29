#ifndef STEPS_H

#define STEPS_H
/*
 * #include "steps.h"
 */
#include "main.h"

void Step_CLOCKWISE_1         (int8_t step_index);
void Step_COUNTERCLOCKWISE_1  (int8_t step_index);
void Step_CLOCKWISE_2         (int8_t step_index);
void Step_COUNTERCLOCKWISE_2  (int8_t step_index);

void Step_CLOCKWISE_1_A         (int8_t step_index);
void Step_COUNTERCLOCKWISE_1_A  (int8_t step_index);
void Step_CLOCKWISE_1_B         (int8_t step_index);
void Step_COUNTERCLOCKWISE_1_B  (int8_t step_index);
void Step_CLOCKWISE_2_A         (int8_t step_index);
void Step_COUNTERCLOCKWISE_2_A  (int8_t step_index);
void Step_CLOCKWISE_2_B         (int8_t step_index);
void Step_COUNTERCLOCKWISE_2_B  (int8_t step_index);

void Step_CLOCKWISE_1_10L(void);
void Step_CLOCKWISE_1_10R(void);

void Step_CLOCKWISE_2_10L(void);
void Step_CLOCKWISE_2_10R(void);
/*
void EngineX2_steperL(void)// 1-20 ms ~ 300 - 15 RPM
{
    switch (driverX2.current_engine_step)
    {
    case ENGINE_U_TURN: // U-turn 
    {  
      if(driverX2.wait_counter==0){
        Set_stepsX2R();
      }
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)) {
            driverX2.step_index = 0;
      }
      if (++driverX2.counter_current_speed_up_engine > (STEPS_ON1SPEED-1)) {
            driverX2.counter_current_speed_up_engine = 0;
          if (driverX2.current_speed_engine != MIN_SPEED){
              if ((driverX2.current_speed_engine > MIN_SPEED)){
                  TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (--driverX2.current_speed_engine) ]; 
              }else{
                  TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (++driverX2.current_speed_engine) ];
              }
          }else{
              if (++driverX2.wait_counter > (1)) {
                  driverX2.wait_counter = 0;
                  if (driverX2.current_pos > (driverX2.specified_pos - (ACCURACY_POS)) && driverX2.current_pos < (driverX2.specified_pos + (ACCURACY_POS))) {
                      driverX2.current_engine_step = ENGINE_RETENTION;
                  }else{
                      driverX2.current_engine_step = ENGINE_ACCELERATION;
                  }
              }
          }
      }
//        }
            
        break;
    }
    case ENGINE_ACCELERATION: // acceleration
    {
       Set_stepsX2L(); 
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)) {
            driverX2.step_index = 0;
      }
     if (++driverX2.steps_done > driverX2.step_to_shutdown) {
            driverX2.current_engine_step = ENGINE_SHUTDOWN;
     }else{
      if (++driverX2.counter_current_speed_up_engine > (STEPS_ON1SPEED-1)){
            driverX2.counter_current_speed_up_engine = 0;
        if (driverX2.current_speed_engine != driverX2.specified_speed_engine) {
            if ((driverX2.current_speed_engine > driverX2.specified_speed_engine)) { 
                TIMER_CAR(TIMER2) = levelShim = table_perid_10step_on_1speed [ (--driverX2.current_speed_engine) ]; 
            }else{
                TIMER_CAR(TIMER2) = levelShim = table_perid_10step_on_1speed [ (++driverX2.current_speed_engine) ];
            }
        }else{
            driverX2.current_engine_step = ENGINE_RUN;
        }
      }
     }
     break;
    }
    case ENGINE_RUN: // Run 
    {
       Set_stepsX2L(); 
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
            driverX2.step_index = 0;
      }
      if (++driverX2.steps_done > driverX2.step_to_shutdown) {
        if (driverX2.current_pos<(driverX2.shutdown_pos + (ACCURACY_POS)) && driverX2.current_pos>(driverX2.shutdown_pos - (ACCURACY_POS))) {//доехали L
            driverX2.current_engine_step = ENGINE_SHUTDOWN;
        }else{
            if (driverX2.current_pos > driverX2.specified_pos) {//     переехали L
                driverX2.dir_spin = !driverX2.dir_spin;
                driverX2.current_engine_step = ENGINE_U_TURN;
            }
            Calc_shutdown(&driverX2);
            driverX2.steps_done = 0;
        }
      }
            
        break;
    }
    case ENGINE_SHUTDOWN: // Shutdown 
    {
       ++driverX2.steps_done;//? 
       Set_stepsX2L();
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
            driverX2.step_index = 0;
      }
      if (++driverX2.counter_current_speed_up_engine > (STEPS_ON1SPEED-1)) {
            driverX2.counter_current_speed_up_engine = 0;
        if (driverX2.current_speed_engine != MIN_SPEED){
            if ((driverX2.current_speed_engine > MIN_SPEED)) {
                TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (--driverX2.current_speed_engine) ];
            }else{
                TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (++driverX2.current_speed_engine) ];
            }
        }else{
            if (driverX2.current_pos<(driverX2.shutdown_pos + (ACCURACY_POS+ACCURACY_POS)) && driverX2.current_pos>(driverX2.shutdown_pos - (ACCURACY_POS+ACCURACY_POS))) {//доехали L
                driverX2.current_engine_step = ENGINE_RETENTION;
            }else{
                if (driverX2.current_pos > driverX2.specified_pos) {//     переехали L
                    driverX2.dir_spin = !driverX2.dir_spin;
                    driverX2.current_engine_step = ENGINE_ACCELERATION;
                    Calc_shutdown(&driverX2);
                    driverX2.steps_done = 0;
                }
            }
        }
      }//////
     break;
    }
    case ENGINE_RETENTION: // Retention
    {
      if (driverX2.current_pos < (driverX2.specified_pos - ACCURACY_POS)) {  // L 2040+50 2090
        if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
              driverX2.step_index = 0;
        }
        driverX2.dir_spin=0;
      }
      if (driverX2.current_pos > (driverX2.specified_pos + ACCURACY_POS)) { // R 2040-50 1990
        if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
              driverX2.step_index = 0;
        }
        driverX2.dir_spin=1;
      }
       if(driverX2.dir_spin){
         Set_stepsX2R();
       }else{
         Set_stepsX2L();
       }
        break;
    }
    default:
    {
        A_R
        B_R
        break;
    }
    }
}
void EngineX2_steperR(void)// 1-20 ms ~ 300 - 15 RPM
{
  switch (driverX2.current_engine_step)
  {
    case ENGINE_U_TURN: // U-turn 
    {  
      if(driverX2.wait_counter==0){
        Set_stepsX2L();
      }
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)) {
            driverX2.step_index = 0;
      }
      if (++driverX2.counter_current_speed_up_engine > (STEPS_ON1SPEED-1)) {
            driverX2.counter_current_speed_up_engine = 0;
          if (driverX2.current_speed_engine != MIN_SPEED){
              if ((driverX2.current_speed_engine > MIN_SPEED)){
                  TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (--driverX2.current_speed_engine) ]; 
              }else{
                  TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (++driverX2.current_speed_engine) ];
              }
          }else{
              if (++driverX2.wait_counter > (1)) {
                  driverX2.wait_counter = 0;
                  if (driverX2.current_pos > (driverX2.specified_pos - (ACCURACY_POS)) && driverX2.current_pos < (driverX2.specified_pos + (ACCURACY_POS))) {
                      driverX2.current_engine_step = ENGINE_RETENTION;
                  }else{
                      driverX2.current_engine_step = ENGINE_ACCELERATION;
                  }
              }
          }
      }
     break;
    }
    case ENGINE_ACCELERATION: // acceleration
    {
       Set_stepsX2R(); 
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
            driverX2.step_index = 0;
      }
     if (++driverX2.steps_done > driverX2.step_to_shutdown) {
            driverX2.current_engine_step = ENGINE_SHUTDOWN;
     }else{
      if (++driverX2.counter_current_speed_up_engine > (STEPS_ON1SPEED-1)){
            driverX2.counter_current_speed_up_engine = 0;
        if (driverX2.current_speed_engine != driverX2.specified_speed_engine){
          
            if ((driverX2.current_speed_engine > driverX2.specified_speed_engine)) { 
              
                TIMER_CAR(TIMER2) = levelShim = table_perid_10step_on_1speed [ (--driverX2.current_speed_engine) ]; 
            }else{
                TIMER_CAR(TIMER2) = levelShim = table_perid_10step_on_1speed [ (++driverX2.current_speed_engine) ];
            }
        }else{
            driverX2.current_engine_step = ENGINE_RUN;
        }
      }
     }
     break;
    }
    case ENGINE_RUN: // Run 
    {
       Set_stepsX2R(); 
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
            driverX2.step_index = 0;
      }
      if (++driverX2.steps_done > driverX2.step_to_shutdown) {
        if (driverX2.current_pos<(driverX2.shutdown_pos + (ACCURACY_POS)) && driverX2.current_pos>(driverX2.shutdown_pos - (ACCURACY_POS))) {//доехали L
            driverX2.current_engine_step = ENGINE_SHUTDOWN;
        }else{
            if (driverX2.current_pos > driverX2.specified_pos) {//     переехали L
                driverX2.dir_spin = !driverX2.dir_spin;
                driverX2.current_engine_step = ENGINE_U_TURN;
            }
            Calc_shutdown(&driverX2);
            driverX2.steps_done = 0;
        }
      }
            
        break;
    }
    case ENGINE_SHUTDOWN: // Shutdown 
    {
       ++driverX2.steps_done;//? 
       Set_stepsX2R();
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
            driverX2.step_index = 0;
      }
      if (++driverX2.counter_current_speed_up_engine > (STEPS_ON1SPEED-1)) {
            driverX2.counter_current_speed_up_engine = 0;
        if (driverX2.current_speed_engine != MIN_SPEED){
            if ((driverX2.current_speed_engine > MIN_SPEED)) {
                TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (--driverX2.current_speed_engine) ];
            }else{
                TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (++driverX2.current_speed_engine) ];
            }
        }else{
            if (driverX2.current_pos<(driverX2.shutdown_pos + (ACCURACY_POS+ACCURACY_POS)) && driverX2.current_pos>(driverX2.shutdown_pos - (ACCURACY_POS+ACCURACY_POS))) {//доехали L
                driverX2.current_engine_step = ENGINE_RETENTION;
            }else{
                if (driverX2.current_pos > driverX2.specified_pos) {//     переехали L
                    driverX2.dir_spin = !driverX2.dir_spin;
                    driverX2.current_engine_step = ENGINE_ACCELERATION;
                    Calc_shutdown(&driverX2);
                    driverX2.steps_done = 0;
                }
            }
        }
      }//////
     break;
    }
    case ENGINE_RETENTION: // Retention
    {
      if (driverX2.current_pos < (driverX2.specified_pos - ACCURACY_POS)) {  // L 2040+50 2090
        if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
              driverX2.step_index = 0;
        }
        driverX2.dir_spin=0;
      }
      if (driverX2.current_pos > (driverX2.specified_pos + ACCURACY_POS)) { // R 2040-50 1990
        if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
              driverX2.step_index = 0;
        }
        driverX2.dir_spin=1;
      }
       if(driverX2.dir_spin){
         Set_stepsX2R();
       }else{
         Set_stepsX2L();
       }
        break;
    }
    default:
    {
        A_R
        B_R
        break;
    }
 }
}

*/
/*
void EngineX2_steperL(void)// 1-20 ms ~ 300 - 15 RPM
{
    switch (driverX2.current_engine_step)
    {
    case ENGINE_U_TURN: // U-turn 
    {  
      if(driverX2.wait_counter==0){
        Set_stepsX2R();
      }
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)) {
            driverX2.step_index = 0;
      }
      if (++driverX2.counter_current_speed_up_engine > (STEPS_ON1SPEED-1)) {
            driverX2.counter_current_speed_up_engine = 0;
          if (driverX2.current_speed_engine != MIN_SPEED){
              if ((driverX2.current_speed_engine > MIN_SPEED)){
                  TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (--driverX2.current_speed_engine) ]; 
              }else{
                  TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (++driverX2.current_speed_engine) ];
              }
          }else{
              if (++driverX2.wait_counter > (1)) {
                  driverX2.wait_counter = 0;
                  if (driverX2.current_pos > (driverX2.specified_pos - (ACCURACY_POS)) && driverX2.current_pos < (driverX2.specified_pos + (ACCURACY_POS))) {
                      driverX2.current_engine_step = ENGINE_RETENTION;
                  }else{
                      driverX2.current_engine_step = ENGINE_ACCELERATION;
                  }
              }
          }
      }
//        }
            
        break;
    }
    case ENGINE_ACCELERATION: // acceleration
    {
       Set_stepsX2L(); 
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)) {
            driverX2.step_index = 0;
      }
     if (++driverX2.steps_done > driverX2.step_to_shutdown) {
            driverX2.current_engine_step = ENGINE_SHUTDOWN;
     }else{
      if (++driverX2.counter_current_speed_up_engine > (STEPS_ON1SPEED-1)){
            driverX2.counter_current_speed_up_engine = 0;
        if (driverX2.current_speed_engine != driverX2.specified_speed_engine) {
            if ((driverX2.current_speed_engine > driverX2.specified_speed_engine)) { 
                TIMER_CAR(TIMER2) = levelShim = table_perid_10step_on_1speed [ (--driverX2.current_speed_engine) ]; 
            }else{
                TIMER_CAR(TIMER2) = levelShim = table_perid_10step_on_1speed [ (++driverX2.current_speed_engine) ];
            }
        }else{
            driverX2.current_engine_step = ENGINE_RUN;
        }
      }
     }
     break;
    }
    case ENGINE_RUN: // Run 
    {
       Set_stepsX2L(); 
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
            driverX2.step_index = 0;
      }
      if (++driverX2.steps_done > driverX2.step_to_shutdown) {
        if (driverX2.current_pos<(driverX2.shutdown_pos + (ACCURACY_POS)) && driverX2.current_pos>(driverX2.shutdown_pos - (ACCURACY_POS))) {//доехали L
            driverX2.current_engine_step = ENGINE_SHUTDOWN;
        }else{
            if (driverX2.current_pos > driverX2.specified_pos) {//     переехали L
                driverX2.dir_spin = !driverX2.dir_spin;
                driverX2.current_engine_step = ENGINE_U_TURN;
            }
            Calc_shutdown(&driverX2);
            driverX2.steps_done = 0;
        }
      }
            
        break;
    }
    case ENGINE_SHUTDOWN: // Shutdown 
    {
       ++driverX2.steps_done;//? 
       Set_stepsX2L();
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
            driverX2.step_index = 0;
      }
      if (++driverX2.counter_current_speed_up_engine > (STEPS_ON1SPEED-1)) {
            driverX2.counter_current_speed_up_engine = 0;
        if (driverX2.current_speed_engine != MIN_SPEED){
            if ((driverX2.current_speed_engine > MIN_SPEED)) {
                TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (--driverX2.current_speed_engine) ];
            }else{
                TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (++driverX2.current_speed_engine) ];
            }
        }else{
            if (driverX2.current_pos<(driverX2.shutdown_pos + (ACCURACY_POS+ACCURACY_POS)) && driverX2.current_pos>(driverX2.shutdown_pos - (ACCURACY_POS+ACCURACY_POS))) {//доехали L
                driverX2.current_engine_step = ENGINE_RETENTION;
            }else{
                if (driverX2.current_pos > driverX2.specified_pos) {//     переехали L
                    driverX2.dir_spin = !driverX2.dir_spin;
                    driverX2.current_engine_step = ENGINE_ACCELERATION;
                    Calc_shutdown(&driverX2);
                    driverX2.steps_done = 0;
                }
            }
        }
      }//////
     break;
    }
    case ENGINE_RETENTION: // Retention
    {
      if (driverX2.current_pos < (driverX2.specified_pos - ACCURACY_POS)) {  // L 2040+50 2090
        if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
              driverX2.step_index = 0;
        }
        driverX2.dir_spin=0;
      }
      if (driverX2.current_pos > (driverX2.specified_pos + ACCURACY_POS)) { // R 2040-50 1990
        if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
              driverX2.step_index = 0;
        }
        driverX2.dir_spin=1;
      }
       if(driverX2.dir_spin){
         Set_stepsX2R();
       }else{
         Set_stepsX2L();
       }
        break;
    }
    default:
    {
        A_R
        B_R
        break;
    }
    }
}
void EngineX2_steperR(void)// 1-20 ms ~ 300 - 15 RPM
{
  switch (driverX2.current_engine_step)
  {
    case ENGINE_U_TURN: // U-turn 
    {  
      if(driverX2.wait_counter==0){
        Set_stepsX2L();
      }
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)) {
            driverX2.step_index = 0;
      }
      if (++driverX2.counter_current_speed_up_engine > (STEPS_ON1SPEED-1)) {
            driverX2.counter_current_speed_up_engine = 0;
          if (driverX2.current_speed_engine != MIN_SPEED){
              if ((driverX2.current_speed_engine > MIN_SPEED)){
                  TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (--driverX2.current_speed_engine) ]; 
              }else{
                  TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (++driverX2.current_speed_engine) ];
              }
          }else{
              if (++driverX2.wait_counter > (1)) {
                  driverX2.wait_counter = 0;
                  if (driverX2.current_pos > (driverX2.specified_pos - (ACCURACY_POS)) && driverX2.current_pos < (driverX2.specified_pos + (ACCURACY_POS))) {
                      driverX2.current_engine_step = ENGINE_RETENTION;
                  }else{
                      driverX2.current_engine_step = ENGINE_ACCELERATION;
                  }
              }
          }
      }
     break;
    }
    case ENGINE_ACCELERATION: // acceleration
    {
       Set_stepsX2R(); 
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
            driverX2.step_index = 0;
      }
     if (++driverX2.steps_done > driverX2.step_to_shutdown) {
            driverX2.current_engine_step = ENGINE_SHUTDOWN;
     }else{
      if (++driverX2.counter_current_speed_up_engine > (STEPS_ON1SPEED-1)){
            driverX2.counter_current_speed_up_engine = 0;
        if (driverX2.current_speed_engine != driverX2.specified_speed_engine){
          
            if ((driverX2.current_speed_engine > driverX2.specified_speed_engine)) { 
              
                TIMER_CAR(TIMER2) = levelShim = table_perid_10step_on_1speed [ (--driverX2.current_speed_engine) ]; 
            }else{
                TIMER_CAR(TIMER2) = levelShim = table_perid_10step_on_1speed [ (++driverX2.current_speed_engine) ];
            }
        }else{
            driverX2.current_engine_step = ENGINE_RUN;
        }
      }
     }
     break;
    }
    case ENGINE_RUN: // Run 
    {
       Set_stepsX2R(); 
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
            driverX2.step_index = 0;
      }
      if (++driverX2.steps_done > driverX2.step_to_shutdown) {
        if (driverX2.current_pos<(driverX2.shutdown_pos + (ACCURACY_POS)) && driverX2.current_pos>(driverX2.shutdown_pos - (ACCURACY_POS))) {//доехали L
            driverX2.current_engine_step = ENGINE_SHUTDOWN;
        }else{
            if (driverX2.current_pos > driverX2.specified_pos) {//     переехали L
                driverX2.dir_spin = !driverX2.dir_spin;
                driverX2.current_engine_step = ENGINE_U_TURN;
            }
            Calc_shutdown(&driverX2);
            driverX2.steps_done = 0;
        }
      }
            
        break;
    }
    case ENGINE_SHUTDOWN: // Shutdown 
    {
       ++driverX2.steps_done;//? 
       Set_stepsX2R();
      if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
            driverX2.step_index = 0;
      }
      if (++driverX2.counter_current_speed_up_engine > (STEPS_ON1SPEED-1)) {
            driverX2.counter_current_speed_up_engine = 0;
        if (driverX2.current_speed_engine != MIN_SPEED){
            if ((driverX2.current_speed_engine > MIN_SPEED)) {
                TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (--driverX2.current_speed_engine) ];
            }else{
                TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (++driverX2.current_speed_engine) ];
            }
        }else{
            if (driverX2.current_pos<(driverX2.shutdown_pos + (ACCURACY_POS+ACCURACY_POS)) && driverX2.current_pos>(driverX2.shutdown_pos - (ACCURACY_POS+ACCURACY_POS))) {//доехали L
                driverX2.current_engine_step = ENGINE_RETENTION;
            }else{
                if (driverX2.current_pos > driverX2.specified_pos) {//     переехали L
                    driverX2.dir_spin = !driverX2.dir_spin;
                    driverX2.current_engine_step = ENGINE_ACCELERATION;
                    Calc_shutdown(&driverX2);
                    driverX2.steps_done = 0;
                }
            }
        }
      }//////
     break;
    }
    case ENGINE_RETENTION: // Retention
    {
      if (driverX2.current_pos < (driverX2.specified_pos - ACCURACY_POS)) {  // L 2040+50 2090
        if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
              driverX2.step_index = 0;
        }
        driverX2.dir_spin=0;
      }
      if (driverX2.current_pos > (driverX2.specified_pos + ACCURACY_POS)) { // R 2040-50 1990
        if (++driverX2.step_index > (STEP_ON_1MOVE-1)){
              driverX2.step_index = 0;
        }
        driverX2.dir_spin=1;
      }
       if(driverX2.dir_spin){
         Set_stepsX2R();
       }else{
         Set_stepsX2L();
       }
        break;
    }
    default:
    {
        A_R
        B_R
        break;
    }
 }
}



*/
#endif
