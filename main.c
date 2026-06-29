#include "main.h"

/* !!! used castom setting frenquensy !!! */
#define HALF_STEP_EN  (0)
#define STEP_ON_1MOVE (4)
#define Period_max_speed 1000
#define Period_min_speed 5000
#define STEPS_ON1SPEED 48
#define MIN_SPEED (97)///----108

static uint16_t table_perid_10step_on_1speed [MIN_SPEED+1]=// 5 ms - 1 ms 32 speeds
  {
    1000,1016,1034,1052,
    1071,1091,1112,1135,
    1159,1185,1213,1242,
    1274,1309,1346,
    1387,1431,1481,1536,
    1597,1667,1746,1838,
    1946,2000,2034,2068,
    2104,2142,2182,2224,
    2270,2318,2370,2426,
    2484,2548,2618,2692,
    2774,2862,2962,3072,
    3194,3334,3492,3676,
    3892,4152,4472,4520,
    4640,4760,4880,5000,
    5150,5300,5450,5600,
    5750,5900,6050,6200,
    6350,6400,6550,6700,
    6850,7000,7150,7300,
    7450,7600,7850,8000,
    8150,8400,8600,8800,
    9000,9200,9580,10000,
    11000,12000,13000,14000,
    15000,16000,17000,18000,
    19000,20000,22000,24000,
    26000,28000,30000,33000,
    36000,39000,42000,45000,
    48000,51000,54000,57000,
    60000,65000,65333
  };
/*
static uint16_t table_perid_10step_on_1speed [MIN_SPEED+1]=// 5 ms - 1 ms 32 speeds 
{
  125, 127, 129, 131,
  134, 136, 139, 142,
  1159,1185,1213,1242,
  1274,1039,1346,1346,
  1387,1431,1481,1536,
  1597,1667,1746,1838,
  1946,2076,2360,2440,
  2712,3101,3727,5000
};

//1000/8 = 125us
//5000/8 = 625us


static uint16_t table_perid_8step_on_1speed [32]=// 5 ms - 1 ms 38 speeds
{
  1000,1016,1034,1052,
  1071,1091,1112,1135,
  1159,1185,1213,1242,
  1274,1039,1346,1346,
  1387,1431,1481,1536,
  1597,1667,1746,1838,
  1946,2076,2360,2440,
  2712,3101,3727,5000
};

uint16_t table_perid_4step_on_1speed []=// 5 ms - 1 ms 76  speeds
{
  1000,1016,1034,1052,
  1071,1091,1112,1135,
  1159,1185,1213,1242,
  1274,1039,1346,1346,
  1387,1431,1481,1536,
  1597,1667,1746,1838,
  1946,2076,2360,2440,
  2712,3101,3727,5000
};*/
//using win1251 !
#define  ADC_NUMBER_MEASUREMENT 248///(32) 56
#define  ADC_LEN 2
#define  ADC_VALUES_SIZE (ADC_LEN*ADC_NUMBER_MEASUREMENT)
volatile uint16_t adc_values [ADC_NUMBER_MEASUREMENT] = { 0 };
volatile uint16_t adc_val [ADC_LEN] [ADC_NUMBER_MEASUREMENT] = { 0 };

volatile uint16_t adc_avg  [ADC_LEN] = { 0 };


enum engine_condition
{
  ENGINE_U_TURN ,
  ENGINE_ACCELERATION,
  ENGINE_RUN,
  ENGINE_SHUTDOWN,
  ENGINE_RETENTION
} ;

volatile uint8_t stepper_enX2 = 1;
volatile driver_ driverX2;


 extern uint8_t   tu_rx_buffer;
#ifdef Fu_RS485
 extern uint8_t   fu_rx_buffer;
#endif 
void timer1_config         (void) //0.1 ms | 60 us
{
    timer_parameter_struct timer_initpara;
    timer_deinit(TIMER1);
  
    timer_initpara.prescaler         = (120-1); // AHB Max 120 MHz // 
  //timer_initpara.period            = ((100)-1);   //120|100 = 0.100 ms 
    timer_initpara.period            = ((60)-1);   //120|60   = 0.060 ms 

    timer_initpara.alignedmode       = TIMER_COUNTER_EDGE;
    timer_initpara.counterdirection  = TIMER_COUNTER_UP;
    timer_initpara.clockdivision     = TIMER_CKDIV_DIV1; 
    timer_init(TIMER1, &timer_initpara);
    timer_interrupt_enable    (TIMER1, TIMER_INT_UP);	/* Make update interruption */ 
    timer_interrupt_flag_clear(TIMER1, TIMER_INT_FLAG_UP);
    nvic_irq_enable(TIMER1_IRQn,    0, 7); //  Tu Tx
    timer_enable(TIMER1);
}
void timer2_config         (void)//  1  ms
{
    timer_parameter_struct timer_initpara;
    timer_deinit              (TIMER2);
  
    timer_initpara.prescaler         = (120-1); // AHB Max 120 MHz 
    timer_initpara.period            = ((table_perid_10step_on_1speed[MIN_SPEED])-1);  //120|1000 = 1 ms 

    timer_initpara.alignedmode       = TIMER_COUNTER_EDGE;
    timer_initpara.counterdirection  = TIMER_COUNTER_UP;
    timer_initpara.clockdivision     = TIMER_CKDIV_DIV1;
    timer_init                (TIMER2, &timer_initpara);

    timer_interrupt_enable    (TIMER2, TIMER_INT_UP);	
    timer_interrupt_flag_clear(TIMER2, TIMER_INT_FLAG_UP);
    timer_enable(TIMER2);
    nvic_irq_enable(TIMER2_IRQn,    1, 7); //  Tu Tx
}
void timer3_config         (void)//  x  ms
{
    timer_parameter_struct timer_initpara;
    timer_deinit              (TIMER3);
  
    timer_initpara.prescaler         = (1200-1); // APB1 Max 60 MHz (ts 3,4 = 17 massege + OK 0.2 = 3,6 ) * 17 = 61.2 ms answer all devises
    timer_initpara.period            = ((1000)-1);  //12000|20 = 1 ms 12000|80 = 4 ms

    timer_initpara.alignedmode       = TIMER_COUNTER_EDGE;
    timer_initpara.counterdirection  = TIMER_COUNTER_UP;
    timer_initpara.clockdivision     = TIMER_CKDIV_DIV1;
    timer_init                (TIMER3, &timer_initpara);

    timer_interrupt_enable    (TIMER3, TIMER_INT_UP);	
    timer_interrupt_flag_clear(TIMER3, TIMER_INT_FLAG_UP);
    nvic_irq_enable(TIMER3_IRQn,    2, 7); //  Tu Tx
    timer_enable(TIMER3);
}



#define SENSYVITY_DAT_AMPER  0.4f// 0.556f //0.4f// Volt on amper 0.4 +-0.01

#define MAX_AMPER_DAT ( 1.85001f)
#define MIN_AMPER_DAT (-1.85001f)


#define MAX_ZERO_AMPER_DAT  ( 0.12001f)
#define MIN_ZERO_AMPER_DAT  (-0.12001f)

#define DIVISION_COEF_ADC 1.0f //The divisor coefficient (R1=400 Om, R2=1 kOm ), the actual voltage at the sensor output: (r1+r2)/r2 
#define REFVOLT 1.65f //1.723f// Reference voltage


#define STEP_ON_ONE_SPEED   (40-1)//7 // 8-1

#define STEP_ON_ONE_DEGREE  32//4 // 4-1
// 50градусов 200 шагам = 1600 импульсам -> 1градус = 32 импульсам

#define ADC_ON_1DEGREE      11
#define ADC_ON_HALF_1DEGREE 5

#define ADC_ON_ONE_STEP    (STEP_ON_ONE_DEGREE/(float)ADC_ON_1DEGREE)       //2.909f//4 //2,909

#define ACCURACY_POS    5

#define POS_140         300 //80
#define POS_ZERO        2000
#define POS_m140        4050 //3960

#define STEPS_CONTROL   96

#define SHIM_SET_ON_1_STEP 20
   //  
  //текущая скорость двигателя (в не попугаях а мс)
//тики для управления потреблением двигателя (>10) по средствам формирования ~шима = 1ms
volatile uint8_t  _counter_shim_in_engine_X2 = 0;
volatile uint8_t ret_dir2 = 0;

volatile uint8_t shim =0;

#define TSHIMs (10-1)// min 5

#define SHIR_multiply (2)// min 5

#define SHIR_ENGINE_TOTAL_TICKS (0)//(TSHIMs*SHIR_multiply ) // 35 ~ 500 step on second
  // if iqrT = 60 us => 33 irqn ~ 500 step on second

#define GESTERESIS_LEVEL_SHIM 10

#define TOnMax  (4+0) // 2-19 // 
#define TOnMin  (7+0) // 2-19 // 

#define TOffMax (4+0) // 18-1 // 
#define TOffMin (1+0) // 18-1 // 



//#define SHIR_ENGINE_TOTAL_TICKS (20-1) // (20-1) = 500 step on second
volatile uint16_t adcA2 = 0, adcB2 = 0;

volatile uint16_t tOnA = 6,//SHIR_ENGINE_TOTAL_TICKS/2, 
                  tOnB = SHIR_ENGINE_TOTAL_TICKS/2;//TOnMin;
volatile uint16_t tOffA = TOffMin, tOffB = TOffMin;//(SHIR_ENGINE_TOTAL_TICKS-TOnMin);//

volatile uint16_t XtOnA = 0, XtOffA = 0, XtOnB = 0, XtOffB = 0;

volatile uint16_t shirA_tOn  = SHIR_ENGINE_TOTAL_TICKS/2, shirA_tOff = SHIR_ENGINE_TOTAL_TICKS/2,shirB_tOn  = SHIR_ENGINE_TOTAL_TICKS/2, shirB_tOff = SHIR_ENGINE_TOTAL_TICKS/2;

volatile uint32_t shirA_tick = 0, shimA_tick = 0, shirB_tick = 0, shimB_tick = 0;

uint16_t levelShim = 700;
float ampA2=0,MampA2=0,ampB2=0,MampB2=0;


#define FIRST_STEP_len  (1)


volatile uint8_t current_delay_speed_engine[MIN_SPEED + 1] = {
  
  FIRST_STEP_len +0, FIRST_STEP_len +0, FIRST_STEP_len +0,
  //FIRST_STEP_len +0, FIRST_STEP_len +1, FIRST_STEP_len +1,
  FIRST_STEP_len +1, FIRST_STEP_len +1, FIRST_STEP_len +1, 
  FIRST_STEP_len +2, FIRST_STEP_len +2, FIRST_STEP_len +4,
  FIRST_STEP_len +4, FIRST_STEP_len +8, FIRST_STEP_len +8,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +16,FIRST_STEP_len +20,FIRST_STEP_len +24,
  FIRST_STEP_len +28,FIRST_STEP_len +32,FIRST_STEP_len +36,
  FIRST_STEP_len +36,FIRST_STEP_len +40,FIRST_STEP_len +40,
  FIRST_STEP_len +44,FIRST_STEP_len +44,FIRST_STEP_len +48,
  FIRST_STEP_len +48,FIRST_STEP_len +52,FIRST_STEP_len +52,
  FIRST_STEP_len +56,FIRST_STEP_len +60,FIRST_STEP_len +64,
  
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,FIRST_STEP_len +12,
  
  FIRST_STEP_len + 0
  };
int main(void)
{

SystemCoreClockUpdate();
    uint32_t  FREQ_AHB  = rcu_clock_freq_get(CK_AHB);//120MHz
    uint32_t  FREQ_APB2 = rcu_clock_freq_get(CK_APB2);//120MHz
    uint32_t  FREQ_APB1 = rcu_clock_freq_get(CK_APB1);//60MHz
    uint32_t  FREQ_Sys  = SystemCoreClock;
     
  rcu_config ();
gpio_init(K_8_PORT, GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ,  K_8_PIN);
gpio_init(K_7_PORT, GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ,  K_7_PIN);
gpio_init(K_6_PORT, GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ,  K_6_PIN);
gpio_init(K_5_PORT, GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ,  K_5_PIN);

gpio_init(K_4_PORT, GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ,  K_4_PIN);
gpio_init(K_3_PORT, GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ,  K_3_PIN);
gpio_init(K_2_PORT, GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ,  K_2_PIN);
gpio_init(K_1_PORT, GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ,  K_1_PIN);
  
gpio_init(ADC_A_PORT, GPIO_MODE_AIN,  GPIO_OSPEED_50MHZ,  ADC_A_PIN);
gpio_init(ADC_B_PORT, GPIO_MODE_AIN,  GPIO_OSPEED_50MHZ,  ADC_B_PIN);

                        // set to Rx state pindiods

  adc_config();
  
    gpio_bit_write(K_1_PORT,  K_1_PIN,0); //27 +
    gpio_bit_write(K_2_PORT,  K_2_PIN,0); // 0 -
    gpio_bit_write(K_3_PORT,  K_3_PIN,0); //27 -
    gpio_bit_write(K_4_PORT,  K_4_PIN,0); // 0 +
    
    gpio_bit_write(K_5_PORT,  K_5_PIN,0); //27 -
    gpio_bit_write(K_6_PORT,  K_6_PIN,0); // 0 +
    gpio_bit_write(K_7_PORT,  K_7_PIN,0); //27 +
    gpio_bit_write(K_8_PORT,  K_8_PIN,0); // 0 -

driverX2.StepRight=&Set_stepsX2R;
driverX2.StepLeft =&Set_stepsX2L;
driverX2.timer=TIMER2;

driverX2.current_engine_step  = 0x99;
driverX2.current_speed_engine = MIN_SPEED;
driverX2.current_steps_on_one_speed_engine = 7;
driverX2.current_engine_step  = ENGINE_SHUTDOWN;// ENGINE_ACCELERATION;
//driverX2.counter_current_speed_engine = table_perid_10step_on_1speed[MIN_SPEED];
driverX2.specified_pos_new=999;
driverX2.direction=1;
driverX2.direction_new=1;
driverX2.degree_new=999;
driverX2.new_specified_speed_engine= 79;//74 = 8ms

  Calc_move(&driverX2);
    
gpio_init(GPIOD,    GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ, GPIO_PIN_6);
gpio_bit_write(GPIOD,GPIO_PIN_6,0);

  //timer1_config();//60us
  timer2_config();//1ms
  //timer3_config();
  
  
 while(1){
   uint32_t avg1=0,avg2=0;
      for (uint8_t i = 0; i < ADC_NUMBER_MEASUREMENT; i++) {
//          avg1+=adc_val[0][i] = adc_channel_sample(ADC_A_CH);
          avg2+=adc_val[1][i] = adc_channel_sample(ADC_B_CH);
      }
      
      adc_avg[0] = avg1/ADC_NUMBER_MEASUREMENT;
      adc_avg[1] = avg2/ADC_NUMBER_MEASUREMENT;     
      ampA2=Calc_amper(adcA2=adc_avg[1]);
      ampB2=Calc_amper(adcB2=adc_avg[0]);
      
 }
}




volatile uint8_t Tshim = TSHIMs;

volatile uint16_t iA = 0,iB = 0;
volatile uint16_t avgA = 0, avgB = 0;

uint16_t DDD = 0;

void TIMER1_IRQHandler (void)
{
 if (timer_interrupt_flag_get  (TIMER1, TIMER_INT_FLAG_UP) != RESET) {
     timer_interrupt_flag_clear(TIMER1, TIMER_INT_FLAG_UP);
   
    ///Shim
  if(++shimA_tick<tOnA){
    gpio_bit_write(K_1_PORT,  K_1_PIN,1); //27 +
//    gpio_bit_write(K_2_PORT,  K_2_PIN,0); // 0 -
//    gpio_bit_write(K_3_PORT,  K_3_PIN,0); //27 -
    gpio_bit_write(K_4_PORT,  K_4_PIN,1); // 0 +
     avgA+=adc_val[0][iA++] = adc_channel_sample(ADC_A_CH);
  }else{
    gpio_bit_write(K_1_PORT,  K_1_PIN,0); //27 +
//    gpio_bit_write(K_2_PORT,  K_2_PIN,0); // 0 -
//    gpio_bit_write(K_3_PORT,  K_3_PIN,0); //27 -
    gpio_bit_write(K_4_PORT,  K_4_PIN,0); // 0 +
    if(shimA_tick>(Tshim-1)){
       shimA_tick=0;
      static uint16_t count=0;
      if(++count > (SHIR_multiply-1)){
        shirA_tick=SHIR_ENGINE_TOTAL_TICKS;
      }
    }
  }

  
  if(shirA_tick>SHIR_ENGINE_TOTAL_TICKS-1){ // 33 ticks 60*33 ~ 2ms
     shirA_tick=0;
    if(DDD){
      gpio_bit_write(GPIOD,GPIO_PIN_6,1);
      DDD=0;
    }else{
      gpio_bit_write(GPIOD,GPIO_PIN_6,0);
      DDD=1;
    }
    //gpio_bit_write( STEP_PORT, STEP_PIN, 0);// 
    gpio_bit_write(K_1_PORT,  K_1_PIN,0); //27 +
//    gpio_bit_write(K_2_PORT,  K_2_PIN,0); // 0 -
//    gpio_bit_write(K_3_PORT,  K_3_PIN,0); //27 -
    gpio_bit_write(K_4_PORT,  K_4_PIN,0); // 0 +

        adcA2=adc_avg[0]= avgA/iA;
        iA=0;
        avgA=0;
        if( (adcA2)<(2048-(levelShim+GESTERESIS_LEVEL_SHIM)) || ( (adcA2)>(2048+(levelShim+GESTERESIS_LEVEL_SHIM)) )){
////            if( --tOnA < TOnMin){
////               tOnA=TOnMin;
////            }
//            if(tOnB==TOnMin){
//              tOffB++;
//            }
        }else{
         if(((adcA2)>(2048-(levelShim+GESTERESIS_LEVEL_SHIM)) && (adcA2)<(2048-(levelShim-GESTERESIS_LEVEL_SHIM)) ) || 
            ((adcA2)>(2048+(levelShim-GESTERESIS_LEVEL_SHIM)) && (adcA2)<(2048+(levelShim+GESTERESIS_LEVEL_SHIM)) )
           ){
                XtOnA = tOnA;
                XtOffA= tOffA;
                MampA2=ampA2;
         }else{
          if( (adcA2)>(2048-levelShim) || (adcA2)>(2048+levelShim) ){
            
//            if (++tOnA > (TOnMax-1) ){
//                  tOnA =  TOnMax;
//            }
//            if (tOnA == TOnMax){
//              // condition zero
//            }
////            if (++tOnA > (Tshim - 1 - TOffMin) ){
////                  tOnA = (Tshim - TOffMin);
////            }
//            if(tOnB == (SHIR_ENGINE_TOTAL_TICKS-TOffMin-1)){
//              if(tOffB>TOnMin){
//                --tOffB;
//              }
//            }
          }
         }
        }
  }
 ///Shim

 }
}


/*
   
    ///Shim
  if(++shimB_tick<tOnB){
    gpio_bit_write(K_1_PORT,  K_1_PIN,1); //27 +
//    gpio_bit_write(K_2_PORT,  K_2_PIN,0); // 0 -
//    gpio_bit_write(K_3_PORT,  K_3_PIN,0); //27 -
    gpio_bit_write(K_4_PORT,  K_4_PIN,1); // 0 +
  }else{
    gpio_bit_write(K_1_PORT,  K_1_PIN,0); //27 +
//    gpio_bit_write(K_2_PORT,  K_2_PIN,0); // 0 -
//    gpio_bit_write(K_3_PORT,  K_3_PIN,0); //27 -
    gpio_bit_write(K_4_PORT,  K_4_PIN,0); // 0 +
    if(shimB_tick>=(tOnB+tOffB)){
      shimB_tick=0;
    }
  }
  
  if(++shirB_tick>SHIR_ENGINE_TOTAL_TICKS){ // 33 ticks 60*33 ~ 2ms
     shirB_tick=0;
    if(DDD){
      gpio_bit_write(GPIOD,GPIO_PIN_6,1);
      DDD=0;
    }else{
      gpio_bit_write(GPIOD,GPIO_PIN_6,0);
      DDD=1;
    }
    //gpio_bit_write( STEP_PORT, STEP_PIN, 0);// 
        adcB2=adc_avg[0];
        if( (adcB2)<(2048-(levelShim+GESTERESIS_LEVEL_SHIM)) || ( (adcB2)>(2048+(levelShim+GESTERESIS_LEVEL_SHIM)) )){
            if( --tOnB < TOnMin){
               tOnB=TOnMin;
            }
//            if(tOnB==TOnMin){
//              tOffB++;
//            }
        }else{
         if(((adcB2)>(2048-(levelShim+GESTERESIS_LEVEL_SHIM)) && (adcB2)<(2048-(levelShim-GESTERESIS_LEVEL_SHIM)) ) || 
            ((adcB2)>(2048+(levelShim-GESTERESIS_LEVEL_SHIM)) && (adcB2)<(2048+(levelShim+GESTERESIS_LEVEL_SHIM)) )
           ){
                XtOnB = tOnB;
                XtOffB= tOffB;
                MampB2=ampB2;
         }else{
          if( (adcB2)>(2048-levelShim) || (adcB2)>(2048+levelShim) ){
            if (++tOnB > (SHIR_ENGINE_TOTAL_TICKS-TOffMin-1) ){
                  tOnB = (SHIR_ENGINE_TOTAL_TICKS-TOffMin-1);
            }
//            if(tOnB == (SHIR_ENGINE_TOTAL_TICKS-TOffMin-1)){
//              if(tOffB>TOnMin){
//                --tOffB;
//              }
//            }
          }
         }
        }
  }

*/


void TIMER2_IRQHandler (void)
{
  if(timer_interrupt_flag_get  (TIMER2, TIMER_INT_FLAG_UP) != RESET) {
     timer_interrupt_flag_clear(TIMER2, TIMER_INT_FLAG_UP);
  if(stepper_enX2 ){
    if (driverX2.dir_spin) {
      EngineX_steperR(&driverX2);
      //EngineX2_steperR();
    }else{
      EngineX_steperL(&driverX2);
      //EngineX2_steperL();
    }
  }else{
    gpio_bit_write(K_1_PORT,  K_1_PIN,0); //27 +
    gpio_bit_write(K_2_PORT,  K_2_PIN,0); // 0 -
    gpio_bit_write(K_3_PORT,  K_3_PIN,0); //27 -
    gpio_bit_write(K_4_PORT,  K_4_PIN,0); // 0 +
    
    gpio_bit_write(K_5_PORT,  K_5_PIN,0); //27 -
    gpio_bit_write(K_6_PORT,  K_6_PIN,0); // 0 +
    gpio_bit_write(K_7_PORT,  K_7_PIN,0); //27 +
    gpio_bit_write(K_8_PORT,  K_8_PIN,0); // 0 -

  }//*/
 }
}
void TIMER3_IRQHandler (void)
{
 if (timer_interrupt_flag_get  (TIMER3, TIMER_INT_FLAG_UP) != RESET) {
     timer_interrupt_flag_clear(TIMER3, TIMER_INT_FLAG_UP);
   
   //Set_stepsXR();
   
 }
}

// Enabling interrupts and setting priorities
void nvic_config(void)
{  
  //NVIC_SetPriority(SysTick_IRQn, 0);  
  nvic_irq_enable(TIMER0_UP_IRQn, 2, 1); //  divine timer
   
 #if (!defined( Fu_RS485))
  nvic_irq_enable(EXTI10_15_IRQn, 0, 1);
  //nvic_irq_enable(EXTI0_IRQn, 0, 1); 
  //nvic_irq_enable(EXTI1_IRQn, 0, 1); 
  #endif 
 #if (0)
  nvic_irq_enable(EXTI0_IRQn, 2,6); 
  nvic_irq_enable(EXTI1_IRQn, 2,6); 
 #endif
  nvic_irq_enable(TIMER1_IRQn,    2, 7); //  Tu Tx
  nvic_irq_enable(TIMER2_IRQn,    2, 7); //  Tu Tx
  nvic_irq_enable(TIMER3_IRQn,    2, 7); //  Tu don`t reciev by multicast 
  
  nvic_irq_enable(I2C0_EV_IRQn,   2, 8);
  nvic_irq_enable(I2C0_ER_IRQn,   2, 9);  
  
}
void Calc_move    (driver_ * driver)
{
// &?&    driver->stepper_en = 1;
  if (driver->direction_new) {//L
      driver->specified_pos_new = driver->degree_new * ADC_ON_1DEGREE + POS_ZERO;//L //y= -0.0000753798x^{3} +0.0337002x^{2} +11.36298x+25.8635 
        }
  else {//R
      driver->specified_pos_new = POS_ZERO - driver->degree_new * ADC_ON_1DEGREE;//R //y= -0.0000753798x^{3} +0.0337002x^{2} +11.36298x+25.8635
  }

  if (driver->degree_new != 0) {
      if (driver->specified_pos_new > POS_m140) {
          driver->specified_pos_new = POS_m140;
      }
      if (driver->specified_pos_new < POS_140) {
          driver->specified_pos_new = POS_140;
      }
  }else{
      driver->specified_pos_new = POS_ZERO;
  }

  Calc_shutdown(driver);
  _Bool need_dir = 0;
  if (driver->current_pos > driver->shutdown_pos) {
      need_dir = 0;// ?:dir:?//R
  }
  else {

      need_dir = 1;// ?:dir:?//L
  }

  if (need_dir == driver->dir_spin) {

      switch (driver->current_engine_step)
      {
      case ENGINE_U_TURN:
      {
          int32_t dg = driver->current_pos - (int32_t)driver->specified_pos;
          if (dg > (4 * ADC_ON_1DEGREE) && dg < (-4 * ADC_ON_1DEGREE)) {
              driver->current_engine_step = ENGINE_RETENTION;
          }
          //driverX2.current_engine_step = ENGINE_ACCELERATION;
          break;
      }
      case ENGINE_ACCELERATION:
      {
          if (driver->current_speed_engine == driver->new_specified_speed_engine) {
              driver->current_engine_step = ENGINE_RUN;
          }
          break;
      }
      case ENGINE_RUN:/*-*/
      {
          if (driver->current_speed_engine != driver->new_specified_speed_engine) {
              driver->current_engine_step = ENGINE_ACCELERATION;
          }
          break;
      }
      case ENGINE_SHUTDOWN: /*-*/
      {

          //      if(driverX2.specified_pos < driverX2.current_pos){//--- R
          //         driverX2.shutdown_pos = ((driverX2.current_pos -     driverX2.specified_pos)*STEP_ON_1DEGREE) - ((new_driverX2.specified_speed_engine-MIN_SPEED)* STEP_ON_ONE_SPEED);// kosyc rascheta? da okolo true
          //      }else{//-------------------------------- L
          //           driverX2.shutdown_pos = ((driverX2.specified_pos     - driverX2.current_pos)*STEP_ON_1DEGREE) - ((new_driverX2.specified_speed_engine-MIN_SPEED)* STEP_ON_ONE_SPEED);// kosyc rascheta? da okolo true 
          //      } 
          if ((driver->shutdown_pos - driver->shutdown_pos_old) > 7) { // N значащее кол-во шагов
              driver->current_engine_step = ENGINE_ACCELERATION;
          }

          //speed_driverX2.current_engine_steper1_current= speed_driverX2.current_engine_steper1_current_shutdown
          // отдаем текущую скорость | не нужно текущая скорость будет общей

//              возможно косяк с шагами до shutdown
//                       косяк с начальной точкой для расчета шагов  при перасчете
//              решается перерасчетом в конце проверокна действия мотора
          break;
      }
      case ENGINE_RETENTION:
      {
          int32_t dg = driver->current_pos - (int32_t)driver->specified_pos;
          if (dg > (4 * ADC_ON_1DEGREE) && dg < (-4 * ADC_ON_1DEGREE)) {
              driver->current_engine_step = ENGINE_RETENTION;
          }
          else {
              driver->current_engine_step = ENGINE_ACCELERATION;
          }
          break;
      }
      default:
      {
          driver->dir_spin = need_dir;
          driver->current_engine_step = ENGINE_ACCELERATION;
          break;
      }
      }

  }
  else {// направления не совпадают | разворот
      switch (driver->current_engine_step)
      {
      case ENGINE_U_TURN:
      {
          int32_t dg = driver->current_pos - (int32_t)driver->specified_pos;
          if (dg > (3 * ADC_ON_1DEGREE) && dg < (-3 * ADC_ON_1DEGREE)) {
              driver->current_engine_step = ENGINE_RETENTION;
          }
          else {
              driver->current_engine_step = ENGINE_ACCELERATION;
          }
          break;
      }
      case ENGINE_ACCELERATION:
      {
          driver->current_engine_step = ENGINE_U_TURN;
          break;
      }
      case ENGINE_RUN:/*-*/
      {
          driver->current_engine_step = ENGINE_U_TURN;
          break;
      }
      case ENGINE_SHUTDOWN: /*-*/
      {
          driver->current_engine_step = ENGINE_U_TURN;

          break;
      }
      case ENGINE_RETENTION:
      {
          int32_t dg = driver->current_pos - (int32_t)driver->specified_pos;
          if (dg > (3 * ADC_ON_1DEGREE) && dg < (-3 * ADC_ON_1DEGREE)) {
              driver->current_engine_step = ENGINE_RETENTION;
          }
          else {
              driver->current_engine_step = ENGINE_ACCELERATION;
          }
          break;
      }
      default:
      {
          int32_t dg = driver->current_pos - (int32_t)driver->specified_pos;
          if (dg > (3 * ADC_ON_1DEGREE) && dg < (-3 * ADC_ON_1DEGREE)) {
              driver->current_engine_step = ENGINE_RETENTION;
          }
          else {
              driver->current_engine_step = ENGINE_ACCELERATION;
          }
          break;
      }
      }
      driver->dir_spin = need_dir;
  }
  driver->steps_done = 0;
  driver->direction = driver->direction_new;
  driver->shutdown_pos_old = driver->shutdown_pos;
  driver->specified_pos = driver->specified_pos_new;
  driver->degree = driver->degree_new;
  driver->specified_speed_engine = driver->new_specified_speed_engine;
}

void Calc_shutdown(driver_ * driver)
{
    uint16_t step_all = 0;
    uint16_t step_speed_A_S = 0;//(((int16_t)driverX2.current_speed_engine-new_driverX2.specified_speed_engine)*(STEP_ON_ONE_SPEED+1));
    uint16_t step_speed_acceleration = 0;
    uint16_t step_speed_shutdown = 0;
float asdas =ADC_ON_ONE_STEP;
    if (driver->current_speed_engine < driver->new_specified_speed_engine) {
        for (uint8_t i = driver->current_speed_engine; i < driver->new_specified_speed_engine;) {
            step_speed_acceleration += current_delay_speed_engine[i++];
        }
    }else {
        for (uint8_t i = driver->new_specified_speed_engine; i < driver->current_speed_engine;) {
            step_speed_acceleration += current_delay_speed_engine[i++];
        }
    }
    for (uint8_t i = driver->new_specified_speed_engine; i < MIN_SPEED; ) {
        step_speed_shutdown += current_delay_speed_engine[i++];
    }
    step_speed_A_S = step_speed_shutdown + step_speed_acceleration;

    if (driver->specified_pos_new > driver->current_pos) {
        step_all = (driver->specified_pos_new - driver->current_pos) * ADC_ON_ONE_STEP;// /2.909f
    }else {
        step_all = (driver->current_pos - driver->specified_pos_new) * ADC_ON_ONE_STEP;//pohoje?
    }
    if ((step_all > (step_speed_shutdown + step_speed_acceleration))) {
        driver->step_to_shutdown = step_all - step_speed_shutdown;
        if (driver->current_pos > driver->specified_pos_new) {//R
            driver->shutdown_pos = driver->specified_pos_new + (step_speed_shutdown * ADC_ON_ONE_STEP);
            //driverX2.shutdown_pos = driverX2.specified_pos_new + ((step_speed_shutdown / (STEP_ON_ONE_DEGREE + 1)) * ADC_ON_1DEGREE);
            //   driverX2.shutdown_pos = driverX2.specified_pos_new+((MIN_SPEED-new_driverX2.specified_speed_engine)*(1+STEP_ON_ONE_SPEED));
        }else{//L
            driver->shutdown_pos = driver->specified_pos_new - (step_speed_shutdown * ADC_ON_ONE_STEP);
              //driverX2.shutdown_pos = driverX2.specified_pos_new - ((step_speed_shutdown / (STEP_ON_ONE_DEGREE + 1)) * ADC_ON_1DEGREE);
        }
        driver->step_from_acceleration = step_speed_acceleration;
        if (driver->step_to_shutdown > 20000) {//err
            driver->step_to_shutdown = 100;
        }
    }else{
        driver->step_from_acceleration = step_all >> 1;
        driver->step_to_shutdown = step_all >> 1;     
        if (driver->current_pos > driver->specified_pos_new) {//R
            driver->shutdown_pos = driver->specified_pos_new + (driver->step_to_shutdown * ADC_ON_ONE_STEP);
            //driverX2.shutdown_pos = driverX2.specified_pos_new + ((step_speed_shutdown / (STEP_ON_ONE_DEGREE + 1)) * ADC_ON_1DEGREE);
            //   driverX2.shutdown_pos = driverX2.specified_pos_new+((MIN_SPEED-new_driverX2.specified_speed_engine)*(1+STEP_ON_ONE_SPEED));
        }else{//L
            driver->shutdown_pos = driver->specified_pos_new - (driver->step_to_shutdown * ADC_ON_ONE_STEP);
            //driverX2.shutdown_pos = driverX2.specified_pos_new - ((step_speed_shutdown / (STEP_ON_ONE_DEGREE + 1)) * ADC_ON_1DEGREE);
        }
    }
    driver->steps_done = 0;
}


void Set_stepsX2L(void)
{
#if (HALF_STEP_EN == 0)
 #if (STEP_ON_1MOVE==4)
    switch (driverX2.step_index)
  {
      case 0x00:
      {
//        gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);      // A+
//        gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A-
//        gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);      // B+
//        gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);      // B-
        A_R
        B_P
        break;
      }
      case 0x01:
      {
        A_P
        B_R
//        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);

        break; 
      }
      case 0x02:
      {
        A_R
        B_M
//        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
//        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x03:
      {
        A_M
        B_R
//        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
//        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      default:
      {
        A_R
//        gpio_bit_write(K_1_PORT,  K_1_PIN,0); //27 + A
//        gpio_bit_write(K_2_PORT,  K_2_PIN,0); // 0 - A
//        gpio_bit_write(K_3_PORT,  K_3_PIN,0); //27 - A
//        gpio_bit_write(K_4_PORT,  K_4_PIN,0); // 0 + A
        B_R
//        gpio_bit_write(K_5_PORT,  K_5_PIN,0); //27 - B
//        gpio_bit_write(K_6_PORT,  K_6_PIN,0); // 0 + B
//        gpio_bit_write(K_7_PORT,  K_7_PIN,0); //27 + B
//        gpio_bit_write(K_8_PORT,  K_8_PIN,0); // 0 - B
        break;
      }

  }
  #else
  switch (driverX2.step_index)
  {
      case 0x00:
      {
//        gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);      // A+
//        gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A-
//        gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);      // B+
//        gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);      // B-
        A_R
        B_P
        break;
      }
      case 0x01:
      {
        A_R
        B_R
        break;
      }
      case 0x02:
      {
        A_P
        B_R
//        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);

        break; 
      }
      case 0x03:
      {
        A_R
        B_R
        break;
      }
      case 0x04:
      {
        A_R
        B_M
//        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
//        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x05:
      {
        A_R
        B_R
        break;
      }
      case 0x06:
      {
        A_M
        B_R
//        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
//        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x08:
      {
        A_R
        B_R
        break;
      }
      default:
      {
        A_R
//        gpio_bit_write(K_1_PORT,  K_1_PIN,0); //27 + A
//        gpio_bit_write(K_2_PORT,  K_2_PIN,0); // 0 - A
//        gpio_bit_write(K_3_PORT,  K_3_PIN,0); //27 - A
//        gpio_bit_write(K_4_PORT,  K_4_PIN,0); // 0 + A
        B_R
//        gpio_bit_write(K_5_PORT,  K_5_PIN,0); //27 - B
//        gpio_bit_write(K_6_PORT,  K_6_PIN,0); // 0 + B
//        gpio_bit_write(K_7_PORT,  K_7_PIN,0); //27 + B
//        gpio_bit_write(K_8_PORT,  K_8_PIN,0); // 0 - B
        break;
      }

  }
 #endif 
#else
  switch (driverX2.step_index)
  {
      case 0x00:
      {
//        gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);      // A+
//        gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A-
//        gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);      // B+
//        gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);      // B-
        A_R
        B_P
        break;
      }
      case 0x01:
      {
        A_P
        B_P
//        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN); 
//        gpio_bit_set  (KEY_1_PORT,KEY_1_3_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x02:
      {
        A_P
        B_R
//        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);

        break; 
      }
      case 0x03:
      {
        A_P
        B_M
//        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
//        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x04:
      {
        A_R
        B_M
//        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
//        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x05:
      {
        A_M
        B_M
//        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
//        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
//        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x06:
      {
        A_M
        B_R
//        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
//        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x07:
      {
        A_M
        B_P
//        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
//        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
//        gpio_bit_set  (KEY_1_PORT,KEY_1_3_PIN);
//        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }      
      default:
      {
        A_R
        B_R
//        gpio_bit_write(K_1_PORT,  K_1_PIN,0); //27 + A
//        gpio_bit_write(K_2_PORT,  K_2_PIN,0); // 0 - A
//        gpio_bit_write(K_3_PORT,  K_3_PIN,0); //27 - A
//        gpio_bit_write(K_4_PORT,  K_4_PIN,0); // 0 + A
//        gpio_bit_write(K_5_PORT,  K_5_PIN,0); //27 - B
//        gpio_bit_write(K_6_PORT,  K_6_PIN,0); // 0 + B
//        gpio_bit_write(K_7_PORT,  K_7_PIN,0); //27 + B
//        gpio_bit_write(K_8_PORT,  K_8_PIN,0); // 0 - B
        break;
      }

  }
#endif
/*
//      adc_arr_en_X2A[counter_adc_arr_en_X2A++]=adc_values[0];
///// Shir A
//if(++shirA_tick < tickDis){//  ШИР Ограничение тока ~2.7v |||  30=10%=2.7v  |||  55=18%=5v  |||
//  KEY_X2_Am_RESET;
//}else{
// ///Shim

//  if(++shimA_tick<tOnA){
//    KEY_X2_Am_SET;
//  }else{
//    KEY_X2_Am_RESET;
//  }
//  if(shirA_tick>SHIR_ENGINE_TOTAL_TICKS){
//    KEY_X2_Am_RESET;
//    shimA_tick=shirA_tick=0;
//         avgarrx2a=0;
//        for(uint16_t i=0;i<counter_adc_arr_en_X2A;i++){
//          avgarrx2a+=adc_arr_en_X2A[i];
//        }
//        avgarrx2a/=counter_adc_arr_en_X2A;
//        
//        //if(counter_adc_arr_en_X2A >= (SHIR_ENGINE_TOTAL_TICKS*MULTIPLAYAX2)){
//          counter_adc_arr_en_X2A =0;
//        //}
//        
//        ampA2=Calc_amper(adcA2=avgarrx2a);
//        //ampA2=Calc_amper(adcA2=avg_adc[0]);
//        if( (adcA2)<(2048-(levelShim+GESTERESIS_LEVEL_SHIM)) || ( (adcA2)>(2048+(levelShim+GESTERESIS_LEVEL_SHIM)) )){
//            if( --tOnA < TOnMin){
//              tOnA=TOnMin;
//            }
//        }else{
//         if( ( (adcA2)>(2048-(levelShim+GESTERESIS_LEVEL_SHIM)) && (adcA2)<(2048-(levelShim-GESTERESIS_LEVEL_SHIM)) ) 
//           ||( (adcA2)>(2048+(levelShim-GESTERESIS_LEVEL_SHIM)) && (adcA2)<(2048+(levelShim+GESTERESIS_LEVEL_SHIM)) )
//           ){
//                XtOnA = tOnA;
//                XtOffA= tOffA;
//                MampA2=ampA2;
//         }else{
//          if( (adcA2)>(2048-levelShim) || (adcA2)>(2048+levelShim) ){
//            if (++tOnA > TOnMax ){
//                  tOnA = TOnMax;
//            }
//          }
//         }
//        }
//  }
// ///Shim
//}
/////Shir A
  /*
//avgadcA=(adc_values[0] + adc_values[0+ADC_LEN] )>>1;
  if( flagZA_X2 != RESET){
    if(++flagA_X2 < tickEn){//16 32 48
       //KEY_X2_Ap_SET;        // A -100 < -1
      Step_COUNTERCLOCKWISE_1_A(driverX2.step_index);// B
     if((avg_adc[0])<(adc_A_step_curent[driverX2.step_index][1]) || (avg_adc[0])>(adc_A_step_curent[driverX2.step_index][0])){ //1.7 2048  - 561  + 561  33=0.1 
     //if((avg_adc[0])<(adc_A_step_curNeg[driverX2.step_index]) || (avg_adc[0])>(adc_A_step_curPoz[driverX2.step_index])){ //1.7 2048  - 561  + 561  660 = 0.534 
       //KEY_X2_Ap_RESET;      // A -100 < -1
       Step_COUNTERCLOCKWISE_1_A(99);// B
       //adcA=adc_values[0];
       ampA2=Calc_amper(adcA2=avg_adc[0]);
       flagZA_X2 = RESET;
       MaxCountPLA = flagA_X2;
       //flagB_X2=0;
     }
     ampA=Calc_amper(adcA=avg_adc[0]);
    }else{
      // KEY_X2_Ap_RESET;      // A -100 < -1
      Step_COUNTERCLOCKWISE_1_A(99);// B
      if(flagA_X2 > tickDis){//20 40 60
         flagA_X2 = 0;
      }
    }
//     if((adc_values[0])<(2048-330) || (adc_values[0])>(2048+330)){ //1.7 2048  - 561  + 561  33=0.1 
//     if((adc_values[0])<(adc_A_step_curNeg[1]) || (adc_values[0])>(adc_A_step_curPoz[1])){ //1.7 2048  - 561  + 561  33=0.1 
   }else{
     //  KEY_X2_Ap_RESET;      // A
     Step_COUNTERCLOCKWISE_1_A(99);// B
     //if((avg_adc[0])>(2048-15) || (avg_adc[0])<(2048+15)){ //0.1 2048 - 33  + 33
     if((avg_adc[0])>(Zadc_A_step_curent[driverX2.step_index][1]) || (avg_adc[0])<(Zadc_A_step_curent[driverX2.step_index][0])){ //0.1 2048 - 33  + 33
          flagZA_X2 = SET;
//      if(++flagA_X2 > tickDis){
//           flagA_X2 = 0;
//      }
     }
      if(++flagA_X2 > tickDis){
           flagA_X2 = 0;
          flagZA_X2 = SET;
      }
   }
//avgadcB=(adc_values[1] + adc_values[1+ADC_LEN] )>>1;
  if( flagZB_X2 != RESET){
    if(++flagB_X2 < tickEn){
       Step_COUNTERCLOCKWISE_1_B(driverX2.step_index);// B KEY_X2_Bm_SET;        // B -100 < -1
     if((avg_adc[1])<(adc_B_step_curent[driverX2.step_index][1]) || (avg_adc[1])>(adc_B_step_curent[driverX2.step_index][0])){ //1.7 2048  - 561  + 561  33=0.1 
     //if((avg_adc[1])<(adc_B_step_curNeg[driverX2.step_index]) || (avg_adc[1])>(adc_B_step_curPoz[driverX2.step_index])){ //1.7 2048  - 561  + 561  660 = 0.534 
       Step_COUNTERCLOCKWISE_1_B(99);// B//KEY_X2_Bm_RESET;      // B -100 < -1
       flagZB_X2 = RESET;
       ampB2=Calc_amper(adcB2=avg_adc[1]);
       MaxCountPLB = flagB_X2;
       //flagB_X2=0;
     }
     ampB=Calc_amper(adcB=avg_adc[1]);                 ///  2348 = 0.11  2648 = 0.42
    }else{
       Step_COUNTERCLOCKWISE_1_B(99);// BKEY_X2_Bm_RESET;      // B -100 < -1
      if(flagB_X2 > tickDis){
         flagB_X2 = 0;
      }
    }
   }else{
       Step_COUNTERCLOCKWISE_1_B(99);// B KEY_X2_Bm_RESET;      // B
     //if((avg_adc[1])>(2048-15) || (avg_adc[1])<(2048+15)){ //0.1 2048 - 33  + 33
     if((avg_adc[1])>(Zadc_B_step_curent[driverX2.step_index][1]) || (avg_adc[1])<(Zadc_B_step_curent[driverX2.step_index][0])){ //0.1 2048 - 33  + 33
           flagZB_X2 = SET;  
//       if(++flagB_X2 > tickDis){
//            flagB_X2 = 0;
//       }
     }
      if(++flagB_X2 > tickDis){
           flagB_X2 = 0;
          flagZB_X2 = SET;
      }
   }*/
}
void Set_stepsX2R(void)
{
  
#if (HALF_STEP_EN == 0)
 #if (STEP_ON_1MOVE == 4)
  switch (driverX2.step_index)
  {
      case 0x00:
      {
        A_R
        B_M
//        KEY_X2_Ap_RESET;      // A+
//        KEY_X2_Am_RESET;      // A-
//        KEY_X2_Bp_RESET;      // B+
//        KEY_X2_Bm_SET;        // B-
        break;
      }
      case 0x01:
      {
        A_P
        B_R
//        KEY_X2_Ap_SET;
//        KEY_X2_Am_RESET;
//        KEY_X2_Bp_RESET;
//        KEY_X2_Bm_RESET;

        break; 
      }
      case 0x02:
      {
        A_R
        B_P
//        KEY_X2_Ap_RESET;
//        KEY_X2_Am_RESET;
//        KEY_X2_Bp_SET;
//        KEY_X2_Bm_RESET;
        break;
      }
      case 0x03:
      {
        A_M
        B_R
//        KEY_X2_Ap_RESET;
//        KEY_X2_Am_SET;
//        KEY_X2_Bp_RESET;
//        KEY_X2_Bm_RESET;
        break;
      }
      default:
      {
        A_R
        B_R
//        KEY_X2_Ap_RESET;      // A+
//        KEY_X2_Am_RESET;      // A-
//        KEY_X2_Bp_RESET;      // B+
//        KEY_X2_Bm_RESET;      // B-
        break;
      }
  }
 #else
  switch (driverX2.step_index)
  {
      case 0x00:
      {
        A_R
        B_M
//        KEY_X2_Ap_RESET;      // A+
//        KEY_X2_Am_RESET;      // A-
//        KEY_X2_Bp_RESET;      // B+
//        KEY_X2_Bm_SET;        // B-
        break;
      }
      case 0x01:
      {
        A_R
        B_R
//        KEY_X2_Ap_RESET;      // A+
//        KEY_X2_Am_RESET;      // A-
//        KEY_X2_Bp_RESET;      // B+
//        KEY_X2_Bm_RESET;      // B-
        break;
      }
      case 0x02:
      {
        A_P
        B_R
//        KEY_X2_Ap_SET;
//        KEY_X2_Am_RESET;
//        KEY_X2_Bp_RESET;
//        KEY_X2_Bm_RESET;

        break; 
      }
      case 0x03:
      {
        A_R
        B_R
//        KEY_X2_Ap_RESET;      // A+
//        KEY_X2_Am_RESET;      // A-
//        KEY_X2_Bp_RESET;      // B+
//        KEY_X2_Bm_RESET;      // B-
        break;
      }
      case 0x04:
      {
        A_R
        B_P
//        KEY_X2_Ap_RESET;
//        KEY_X2_Am_RESET;
//        KEY_X2_Bp_SET;
//        KEY_X2_Bm_RESET;
        break;
      }
      case 0x05:
      {
        A_R
        B_R
//        KEY_X2_Ap_RESET;      // A+
//        KEY_X2_Am_RESET;      // A-
//        KEY_X2_Bp_RESET;      // B+
//        KEY_X2_Bm_RESET;      // B-
        break;
      }
      case 0x06:
      {
        A_M
        B_R
//        KEY_X2_Ap_RESET;
//        KEY_X2_Am_SET;
//        KEY_X2_Bp_RESET;
//        KEY_X2_Bm_RESET;
        break;
      }
      case 0x07:
      {
        A_R
        B_R
//        KEY_X2_Ap_RESET;      // A+
//        KEY_X2_Am_RESET;      // A-
//        KEY_X2_Bp_RESET;      // B+
//        KEY_X2_Bm_RESET;      // B-
        break;
      }
      default:
      {
        A_R
        B_R
//        KEY_X2_Ap_RESET;      // A+
//        KEY_X2_Am_RESET;      // A-
//        KEY_X2_Bp_RESET;      // B+
//        KEY_X2_Bm_RESET;      // B-
        break;
      }
  }
 #endif
#else
  switch (driverX2.step_index)
  {
      case 0x00:
      {
        A_R
        B_M
//        KEY_X2_Ap_RESET;      // A+
//        KEY_X2_Am_RESET;      // A-
//        KEY_X2_Bp_RESET;      // B+
//        KEY_X2_Bm_SET;        // B-
        break;
      }
      case 0x01:
      {
        A_P
        B_M
//        KEY_X2_Ap_SET;
//        KEY_X2_Am_RESET; 
//        KEY_X2_Bp_RESET;
//        KEY_X2_Bm_SET;
        break;
      }
      case 0x02:
      {
        A_P
        B_R
//        KEY_X2_Ap_SET;
//        KEY_X2_Am_RESET;
//        KEY_X2_Bp_RESET;
//        KEY_X2_Bm_RESET;

        break; 
      }
      case 0x03:
      {
        A_P
        B_P
//        KEY_X2_Ap_SET;
//        KEY_X2_Am_RESET;
//        KEY_X2_Bp_SET;
//        KEY_X2_Bm_RESET;
        break;
      }
      case 0x04:
      {
        A_R
        B_P
//        KEY_X2_Ap_RESET;
//        KEY_X2_Am_RESET;
//        KEY_X2_Bp_SET;
//        KEY_X2_Bm_RESET;
        break;
      }
      case 0x05:
      {
        A_M
        B_P
//        KEY_X2_Ap_RESET;
//        KEY_X2_Am_SET;
//        KEY_X2_Bp_SET;
//        KEY_X2_Bm_RESET;
        break;
      }
      case 0x06:
      {
        A_M
        B_R
//        KEY_X2_Ap_RESET;
//        KEY_X2_Am_SET;
//        KEY_X2_Bp_RESET;
//        KEY_X2_Bm_RESET;
        break;
      }
      case 0x07:
      {
        A_M
        B_M
//        KEY_X2_Ap_RESET;
//        KEY_X2_Am_SET;
//        KEY_X2_Bp_RESET;
//        KEY_X2_Bm_SET;
        break;
      }      
      default:
      {
        A_R
        B_R
//        KEY_X2_Ap_RESET;      // A+
//        KEY_X2_Am_RESET;      // A-
//        KEY_X2_Bp_RESET;      // B+
//        KEY_X2_Bm_RESET;      // B-
        break;
      }
  }  
#endif
}
void EngineX_steperL(driver_ * driver)
{
    switch (driver->current_engine_step)
    {
    case ENGINE_U_TURN: // U-turn 
    {  
      if(driver->wait_counter==0){
        driver->StepRight();//Set_stepsX2R();
      }
      if (++driver->step_index > (STEP_ON_1MOVE-1)) {
            driver->step_index = 0;
      }
      if (++driver->counter_current_speed_up_engine > (STEPS_ON1SPEED-1)) {
            driver->counter_current_speed_up_engine = 0;
          if (driver->current_speed_engine != MIN_SPEED){
              if ((driver->current_speed_engine > MIN_SPEED)){
                  TIMER_CAR(driver->timer) = table_perid_10step_on_1speed [ (--driver->current_speed_engine) ]; 
              }else{
                  TIMER_CAR(driver->timer) = table_perid_10step_on_1speed [ (++driver->current_speed_engine) ];
              }
          }else{
              if (++driver->wait_counter > (1)) {
                  driver->wait_counter = 0;
                  if (driver->current_pos > (driver->specified_pos - (ACCURACY_POS)) && driver->current_pos < (driver->specified_pos + (ACCURACY_POS))) {
                      driver->current_engine_step = ENGINE_RETENTION;
                  }else{
                      driver->current_engine_step = ENGINE_ACCELERATION;
                  }
              }
          }
      }
//        }
            
        break;
    }
    case ENGINE_ACCELERATION: // acceleration
    {
       driver->StepLeft();//Set_stepsX2L(); 
      if (++driver->step_index > (STEP_ON_1MOVE-1)) {
            driver->step_index = 0;
      }
     if (++driver->steps_done > driver->step_to_shutdown) {
            driver->current_engine_step = ENGINE_SHUTDOWN;
     }else{
      if (++driver->counter_current_speed_up_engine > (STEPS_ON1SPEED-1)){
            driver->counter_current_speed_up_engine = 0;
        if (driver->current_speed_engine != driver->specified_speed_engine) {
            if ((driver->current_speed_engine > driver->specified_speed_engine)) { 
                TIMER_CAR(TIMER2) = levelShim = table_perid_10step_on_1speed [ (--driver->current_speed_engine) ]; 
            }else{
                TIMER_CAR(TIMER2) = levelShim = table_perid_10step_on_1speed [ (++driver->current_speed_engine) ];
            }
        }else{
            driver->current_engine_step = ENGINE_RUN;
        }
      }
     }
     break;
    }
    case ENGINE_RUN: // Run 
    {
       driver->StepLeft();//Set_stepsX2L(); 
      if (++driver->step_index > (STEP_ON_1MOVE-1)){
            driver->step_index = 0;
      }
      if (++driver->steps_done > driver->step_to_shutdown) {
        if (driver->current_pos<(driver->shutdown_pos + (ACCURACY_POS)) && driver->current_pos>(driver->shutdown_pos - (ACCURACY_POS))) {//доехали L
            driver->current_engine_step = ENGINE_SHUTDOWN;
        }else{
            if (driver->current_pos > driver->specified_pos) {//     переехали L
                driver->dir_spin = !driver->dir_spin;
                driver->current_engine_step = ENGINE_U_TURN;
            }
            Calc_shutdown(driver);
            driver->steps_done = 0;
        }
      }
            
        break;
    }
    case ENGINE_SHUTDOWN: // Shutdown 
    {
       ++driver->steps_done;//? 
       driver->StepLeft();//Set_stepsX2L();
      if (++driver->step_index > (STEP_ON_1MOVE-1)){
            driver->step_index = 0;
      }
      if (++driver->counter_current_speed_up_engine > (STEPS_ON1SPEED-1)) {
            driver->counter_current_speed_up_engine = 0;
        if (driver->current_speed_engine != MIN_SPEED){
            if ((driver->current_speed_engine > MIN_SPEED)) {
                TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (--driver->current_speed_engine) ];
            }else{
                TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (++driver->current_speed_engine) ];
            }
        }else{
            if (driver->current_pos<(driver->shutdown_pos + (ACCURACY_POS+ACCURACY_POS)) && driver->current_pos>(driver->shutdown_pos - (ACCURACY_POS+ACCURACY_POS))) {//доехали L
                driver->current_engine_step = ENGINE_RETENTION;
            }else{
                if (driver->current_pos > driver->specified_pos) {//     переехали L
                    driver->dir_spin = !driver->dir_spin;
                    driver->current_engine_step = ENGINE_ACCELERATION;
                    Calc_shutdown(driver);
                    driver->steps_done = 0;
                }
            }
        }
      }//////
     break;
    }
    case ENGINE_RETENTION: // Retention
    {
      if (driver->current_pos < (driver->specified_pos - ACCURACY_POS)) {  // L 2040+50 2090
        if (++driver->step_index > (STEP_ON_1MOVE-1)){
              driver->step_index = 0;
        }
        driver->dir_spin=0;
      }
      if (driver->current_pos > (driver->specified_pos + ACCURACY_POS)) { // R 2040-50 1990
        if (++driver->step_index > (STEP_ON_1MOVE-1)){
              driver->step_index = 0;
        }
        driver->dir_spin=1;
      }
       if(driver->dir_spin){
         driver->StepRight();//Set_stepsX2R();
       }else{
         driver->StepLeft();//Set_stepsX2L();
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
void EngineX_steperR(driver_ * driver)
{
  switch (driver->current_engine_step)
  {
    case ENGINE_U_TURN: // U-turn 
    {  
      if(driver->wait_counter==0){
        driver->StepLeft();//Set_stepsX2L();
      }
      if (++driver->step_index > (STEP_ON_1MOVE-1)) {
            driver->step_index = 0;
      }
      if (++driver->counter_current_speed_up_engine > (STEPS_ON1SPEED-1)) {
            driver->counter_current_speed_up_engine = 0;
          if (driver->current_speed_engine != MIN_SPEED){
              if ((driver->current_speed_engine > MIN_SPEED)){
                  TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (--driver->current_speed_engine) ]; 
              }else{
                  TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (++driver->current_speed_engine) ];
              }
          }else{
              if (++driver->wait_counter > (1)) {
                  driver->wait_counter = 0;
                  if (driver->current_pos > (driver->specified_pos - (ACCURACY_POS)) && driver->current_pos < (driver->specified_pos + (ACCURACY_POS))) {
                      driver->current_engine_step = ENGINE_RETENTION;
                  }else{
                      driver->current_engine_step = ENGINE_ACCELERATION;
                  }
              }
          }
      }
     break;
    }
    case ENGINE_ACCELERATION: // acceleration
    {
       driver->StepRight();//Set_stepsX2R(); 
      if (++driver->step_index > (STEP_ON_1MOVE-1)){
            driver->step_index = 0;
      }
     if (++driver->steps_done > driver->step_to_shutdown) {
            driver->current_engine_step = ENGINE_SHUTDOWN;
     }else{
      if (++driver->counter_current_speed_up_engine > (STEPS_ON1SPEED-1)){
            driver->counter_current_speed_up_engine = 0;
        if (driver->current_speed_engine != driver->specified_speed_engine){
          
            if ((driver->current_speed_engine > driver->specified_speed_engine)) { 
              
                TIMER_CAR(TIMER2) = levelShim = table_perid_10step_on_1speed [ (--driver->current_speed_engine) ]; 
            }else{
                TIMER_CAR(TIMER2) = levelShim = table_perid_10step_on_1speed [ (++driver->current_speed_engine) ];
            }
        }else{
            driver->current_engine_step = ENGINE_RUN;
        }
      }
     }
     break;
    }
    case ENGINE_RUN: // Run 
    {
       driver->StepRight();//Set_stepsX2R(); 
      if (++driver->step_index > (STEP_ON_1MOVE-1)){
            driver->step_index = 0;
      }
      if (++driver->steps_done > driver->step_to_shutdown) {
        if (driver->current_pos<(driver->shutdown_pos + (ACCURACY_POS)) && driver->current_pos>(driver->shutdown_pos - (ACCURACY_POS))) {//доехали L
            driver->current_engine_step = ENGINE_SHUTDOWN;
        }else{
            if (driver->current_pos > driver->specified_pos) {//     переехали L
                driver->dir_spin = !driver->dir_spin;
                driver->current_engine_step = ENGINE_U_TURN;
            }
            Calc_shutdown(driver);
            driver->steps_done = 0;
        }
      }
            
        break;
    }
    case ENGINE_SHUTDOWN: // Shutdown 
    {
       ++driver->steps_done;//? 
       driver->StepRight();//Set_stepsX2R();
      if (++driver->step_index > (STEP_ON_1MOVE-1)){
            driver->step_index = 0;
      }
      if (++driver->counter_current_speed_up_engine > (STEPS_ON1SPEED-1)) {
            driver->counter_current_speed_up_engine = 0;
        if (driver->current_speed_engine != MIN_SPEED){
            if ((driver->current_speed_engine > MIN_SPEED)) {
                TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (--driver->current_speed_engine) ];
            }else{
                TIMER_CAR(TIMER2) = table_perid_10step_on_1speed [ (++driver->current_speed_engine) ];
            }
        }else{
            if (driver->current_pos<(driver->shutdown_pos + (ACCURACY_POS+ACCURACY_POS)) && driver->current_pos>(driver->shutdown_pos - (ACCURACY_POS+ACCURACY_POS))) {//доехали L
                driver->current_engine_step = ENGINE_RETENTION;
            }else{
                if (driver->current_pos > driver->specified_pos) {//     переехали L
                    driver->dir_spin = !driver->dir_spin;
                    driver->current_engine_step = ENGINE_ACCELERATION;
                    Calc_shutdown(driver);
                    driver->steps_done = 0;
                }
            }
        }
      }//////
     break;
    }
    case ENGINE_RETENTION: // Retention
    {
      if (driver->current_pos < (driver->specified_pos - ACCURACY_POS)) {  // L 2040+50 2090
        if (++driver->step_index > (STEP_ON_1MOVE-1)){
              driver->step_index = 0;
        }
        driver->dir_spin=0;
      }
      if (driver->current_pos > (driver->specified_pos + ACCURACY_POS)) { // R 2040-50 1990
        if (++driver->step_index > (STEP_ON_1MOVE-1)){
              driver->step_index = 0;
        }
        driver->dir_spin=1;
      }
       if(driver->dir_spin){
         driver->StepRight();//Set_stepsX2R();
       }else{
         driver->StepLeft();//Set_stepsX2L();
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

void rcu_config(void)
{
  rcu_periph_clock_enable(RCU_GPIOA);
  rcu_periph_clock_enable(RCU_GPIOB);
  rcu_periph_clock_enable(RCU_GPIOC);
  rcu_periph_clock_enable(RCU_GPIOD);
  rcu_periph_clock_enable(RCU_GPIOE);

  rcu_periph_clock_enable(RCU_AF);  
  

  rcu_periph_clock_enable(RCU_TIMER0);// divine timer (multitasking)
  rcu_periph_clock_enable(RCU_TIMER1);// tu tx
  rcu_periph_clock_enable(RCU_TIMER2);// tu block reciev
  rcu_periph_clock_enable(RCU_TIMER3);// tu block reciev

  rcu_periph_clock_enable(RCU_USART0);
  rcu_periph_clock_enable(RCU_USART1);

  rcu_periph_clock_enable(RCU_DAC);
  
  rcu_periph_clock_enable(RCU_ADC0);
  //rcu_adc_clock_config(RCU_CKADC_CKAHB_DIV6);// 240/6 = 40MHz ||| 240/10 = 24MHz
  rcu_adc_clock_config(RCU_CKADC_CKAHB_DIV10);// 240/6 = 40MHz ||| 240/10 = 24MHz
  //rcu_adc_clock_config(RCU_CKADC_CKAPB2_DIV10);// 240/6 = 40MHz ||| 240/10 = 24MHz
  
  rcu_periph_clock_enable(RCU_DMA0); // USART 0|1 and Adc 
  
}

void dac_config(void)
{
    /* initialize DAC */
    dac_deinit();
    /* DAC trigger disable */
    dac_trigger_disable(DAC_OUT0);
    dac_trigger_disable(DAC_OUT1);
    /* DAC wave mode config */
    dac_wave_mode_config(DAC_OUT0, DAC_WAVE_DISABLE);
    dac_wave_mode_config(DAC_OUT1, DAC_WAVE_DISABLE);

    dac_concurrent_enable();
    DAC0_L12DH = 0x0;
    DAC1_L12DH = 0x0;

}
float Calc_volt(uint16_t val)
{
    //        return ((float)val*2.5f)/4096.0f;
    return (val * 3.3f) / 4096.0f;
    //      return (val*3.3f)/1024.0f;
}
float Calc_amper(uint16_t val)
{
    //        return ((float)val*2.5f)/4096.0f;
  
  
                     //  REFVOLT 1.65f  SENSYVITY_DAT_AMPER  0.4f
    return (((Calc_volt(val))-REFVOLT)/(float)SENSYVITY_DAT_AMPER);
    //      return (val*3.3f)/1024.0f;
}
uint16_t  Calc_avg_adc(uint16_t num)
{
  static uint32_t val = 0;
  //  num*=2;
#if   (ADC_NUMBER_MEASUREMENT == 2) 
  val  = adc_values[num];
  val += adc_values[num+ADC_LEN];
#elif   (ADC_NUMBER_MEASUREMENT != 4) 
  for (uint16_t j = 0; j < ADC_NUMBER_MEASUREMENT; j++) {
      val += adc_values[num];
      num = num + (ADC_LEN);
  }
#else
  val  = adc_val[num];
  val += adc_val[num+ADC_LEN];
  val += adc_val[num+ADC_LEN+ADC_LEN];
  val += adc_val[num+ADC_LEN+ADC_LEN+ADC_LEN];  
#endif
#if   (ADC_NUMBER_MEASUREMENT == 2) 
    val = (val >> 1);
#elif (ADC_NUMBER_MEASUREMENT == 4) 
    val = (val >> 2);
#elif (ADC_NUMBER_MEASUREMENT == 8) 
    val = (val >> 3);
#elif (ADC_NUMBER_MEASUREMENT == 16) 
    val = (val >> 4);
#elif (ADC_NUMBER_MEASUREMENT == 32) 
    val = (val >> 5);
#elif (ADC_NUMBER_MEASUREMENT == 64)
    val = (val >> 6);
#elif (ADC_NUMBER_MEASUREMENT == 128)
    val = (val >> 7);
#elif (ADC_NUMBER_MEASUREMENT == 256)
    val = (val >> 8);
#else
    val /= ADC_NUMBER_MEASUREMENT;
#endif
    return  (uint16_t)val;
}
