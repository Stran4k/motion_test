
#ifndef GPIO_INIT_H
#define GPIO_INIT_H

#include "main.h"

#define OLDPLATA

#if (defined (OLDPLATA))// nikita ppb
//--------------------------------------------LCD--------------------------------------------
#define SPI1_PORT						      GPIOB
#define SPI1_PIN_SCK					    GPIO_PIN_13
#define SPI1_PIN_MISO					    GPIO_PIN_14
#define SPI1_PIN_MOSI					    GPIO_PIN_15
#define SPI1_PIN_CS						    GPIO_PIN_12 //NSS
#define TFT_PORT						      GPIOB
#define TFT_PIN_RST						    GPIO_PIN_11
#define TFT_PIN_DC						    GPIO_PIN_10
//---------------------------------------------FU--------------------------------------------

 #define FU_PORT_SWITCH            GPIOA
 #define FU_PIN_SWITCH             GPIO_PIN_12
 
 #ifdef Fu_RS485
 #define FU_PORT                   GPIOA
 #define FU_PIN_TX                 GPIO_PIN_9  
 #define FU_PIN_RX                 GPIO_PIN_10 
 #define FU_RX                 gpio_bit_reset( FU_PORT_SWITCH, FU_PIN_SWITCH ) 
 #define FU_TX                 gpio_bit_set  ( FU_PORT_SWITCH, FU_PIN_SWITCH ) 
#endif
//---------------------------------------------TU--------------------------------------------
#define TU_PORT                   GPIOA
#define TU_PIN_TX                 GPIO_PIN_2
#define TU_PIN_RX                 GPIO_PIN_3  

#define TU_PORT_SWITCH            GPIOA
#define TU_PIN_SWITCH             GPIO_PIN_1

#define TU_RX                 gpio_bit_reset( TU_PORT_SWITCH, TU_PIN_SWITCH ) 
#define TU_TX                 gpio_bit_set  ( TU_PORT_SWITCH, TU_PIN_SWITCH ) 

//--------------------------------------------IC2--------------------------------------------
#define IC2_PORT                  GPIOB
#define IC2_PIN_SDA               GPIO_PIN_7
#define IC2_PIN_SLC               GPIO_PIN_6  
//--------------------------------------------LEDs-------------------------------------------
#define LED_GREEN_1_PORT          GPIOE
#define LED_GREEN_1_PIN           GPIO_PIN_12 
#define LED_YELLOW_1_PORT         GPIOE
#define LED_YELLOW_1_PIN          GPIO_PIN_13
#define LED_RED_1_PORT            GPIOE
#define LED_RED_1_PIN             GPIO_PIN_14
#define LED_GREEN_2_PORT          GPIOE
#define LED_GREEN_2_PIN           GPIO_PIN_6 
#define LED_YELLOW_2_PORT         GPIOE
#define LED_YELLOW_2_PIN          GPIO_PIN_5
#define LED_RED_2_PORT            GPIOE
#define LED_RED_2_PIN             GPIO_PIN_4
#define LED_PORT                  GPIOE
 
//--------------------------------------------BUTTON-----------------------------------------
#define BUTTON_PORT_1_INFO         GPIOE
#define BUTTON_PIN_1_INFO          GPIO_PIN_3  //LEFT  UP
#define BUTTON_PORT_2_BLOCK_REBOOT GPIOE
#define BUTTON_PIN_2_BLOCK_REBOOT  GPIO_PIN_2  //LEFT  DOWN
#define BUTTON_PORT_3_ADRESS       GPIOE
#define BUTTON_PIN_3_ADRESS        GPIO_PIN_11 //RIGHT UP
#define BUTTON_PORT_4              GPIOE
#define BUTTON_PIN_4               GPIO_PIN_10 //RIGHT DOWN

//-------------------------------------------TEMPER-------------------------------------------
#define T1_PORT                   GPIOD
#define T1_PIN                    GPIO_PIN_14  //temper bp1.1
#define T2_PORT                   GPIOD
#define T2_PIN                    GPIO_PIN_12 //temper bp1.2
#define T3_PORT                   GPIOD
#define T3_PIN                    GPIO_PIN_10  //temper bp2.1
#define T4_PORT                   GPIOD
#define T4_PIN                    GPIO_PIN_8 //temper bp2.2
#define TE_V1_PORT                GPIOD
#define TE_V1_PIN                 GPIO_PIN_4  //temper In  channel transistor 1
#define TE_V2_PORT                GPIOD
#define TE_V2_PIN                 GPIO_PIN_5  //temper In  channel transistor 2
#define TE_RAD_IN_PORT            GPIOD
#define TE_RAD_IN_PIN             GPIO_PIN_6  //temper Out channel transistor 1
#define TE_RAD_OUT_PORT           GPIOD
#define TE_RAD_OUT_PIN            GPIO_PIN_7  //temper Out channel transistor 2

//--------------------------------------------
//-----------------------------------------Management-PIN-DIOD---------------------------------------------
#define SMESH_1_PORT      GPIOE
#define SMESH_1_PIN       GPIO_PIN_5

#define KSVN_1_PORT       GPIOC
#define KSVN_1_PIN        GPIO_PIN_2 //ADC12

#define CIR_1_PORT        GPIOE
#define CIR_1_PIN         GPIO_PIN_2

#define ATT_1_PORT        GPIOA
#define ATT_1_PIN         GPIO_PIN_4 // DAC0

#define RF_IN_1_PORT      GPIOC
#define RF_IN_1_PIN       GPIO_PIN_0 // ADC10
#define RF_OUT_1_PORT     GPIOC
#define RF_OUT_1_PIN      GPIO_PIN_1 // ADC11


#define ITX1_PORT         GPIOA
#define ITX1_PIN          GPIO_PIN_0 // ADC0
#define IRX1_PORT         GPIOA
#define IRX1_PIN          GPIO_PIN_6 // ADC6

#define SW_TX1_PORT       GPIOE
#define SW_TX1_PIN        GPIO_PIN_4
#define SW_RX1_PORT       GPIOE
#define SW_RX1_PIN        GPIO_PIN_3

//--------------------------------------------
#define SMESH_2_PORT      GPIOE
#define SMESH_2_PIN       GPIO_PIN_8

#define KSVN_2_PORT       GPIOC
#define KSVN_2_PIN        GPIO_PIN_5 // ADC15

#define CIR_2_PORT        GPIOE
#define CIR_2_PIN         GPIO_PIN_9

#define ATT_2_PORT        GPIOA
#define ATT_2_PIN         GPIO_PIN_5 // DAC1

#define RF_IN_2_PORT      GPIOB
#define RF_IN_2_PIN       GPIO_PIN_0 // ADC8
#define RF_OUT_2_PORT     GPIOC
#define RF_OUT_2_PIN      GPIO_PIN_4 // ADC14

#define ITX2_PORT         GPIOA
#define ITX2_PIN          GPIO_PIN_7 // ADC7
#define IRX2_PORT         GPIOC
#define IRX2_PIN          GPIO_PIN_3 // ADC13

#define SW_TX2_PORT       GPIOE
#define SW_TX2_PIN        GPIO_PIN_11
#define SW_RX2_PORT       GPIOE
#define SW_RX2_PIN        GPIO_PIN_10



#define PinDiod1_Tx_enable    {GPIO_BC (SW_TX1_PORT) = (uint32_t)SW_TX1_PIN;}
#define PinDiod1_Tx_disable   {GPIO_BOP(SW_TX1_PORT) = (uint32_t)SW_TX1_PIN;}

#define PinDiod1_Rx_enable    {GPIO_BC (SW_RX1_PORT) = (uint32_t)SW_RX1_PIN;}
#define PinDiod1_Rx_disable   {GPIO_BOP(SW_RX1_PORT) = (uint32_t)SW_RX1_PIN;}

#define PinDiod2_Tx_enable    {GPIO_BC (SW_TX2_PORT) = (uint32_t)SW_TX2_PIN;}
#define PinDiod2_Tx_disable   {GPIO_BOP(SW_TX2_PORT) = (uint32_t)SW_TX2_PIN;}

#define PinDiod2_Rx_enable    {GPIO_BC (SW_RX2_PORT) = (uint32_t)SW_RX2_PIN;}
#define PinDiod2_Rx_disable   {GPIO_BOP(SW_RX2_PORT) = (uint32_t)SW_RX2_PIN;}
//-------------------------------------------DAC---------------------------------------------+
#define DAC_OUT0                  ATT_1_PIN
#define DAC_OUT1                  ATT_2_PIN
//-------------------------------------------------------------------------------------------

#define BP_EN_1_PORT              GPIOC
#define BP_EN_1_PIN               GPIO_PIN_8

#define BP_48V_1_PORT             GPIOA
#define BP_48V_1_PIN              GPIO_PIN_1 //ADC1

#define BP_ERR_PORT_1_1           GPIOD
#define BP_ERR_PIN_1_1            GPIO_PIN_13 // Err 1
#define BP_ERR_PORT_1_2           GPIOD
#define BP_ERR_PIN_1_2            GPIO_PIN_11 // Err 2

#define BP_EN_2_PORT              GPIOC
#define BP_EN_2_PIN               GPIO_PIN_7

#define BP_48V_2_PORT             GPIOB
#define BP_48V_2_PIN              GPIO_PIN_1 //ADC9

#define BP_ERR_PORT_2_1           GPIOD
#define BP_ERR_PIN_2_1            GPIO_PIN_10 // Err 5
#define BP_ERR_PORT_2_2           GPIOD
#define BP_ERR_PIN_2_2            GPIO_PIN_12 // Err 6
  
#define BP1_enable            gpio_bit_set  ( BP_EN_1_PORT,   BP_EN_1_PIN )
#define BP1_disable           gpio_bit_reset( BP_EN_1_PORT,   BP_EN_1_PIN )
#define BP2_enable            gpio_bit_set  ( BP_EN_2_PORT,   BP_EN_2_PIN )
#define BP2_disable           gpio_bit_reset( BP_EN_2_PORT,   BP_EN_2_PIN )

#endif
#if !(defined (OLDPLATA))
//--------------------------------------------LCD--------------------------------------------+
#define SPI1_PORT						      GPIOB
#define SPI1_PIN_SCK					    GPIO_PIN_13
#define SPI1_PIN_MISO					    GPIO_PIN_14
#define SPI1_PIN_MOSI					    GPIO_PIN_15
#define SPI1_PIN_CS						    GPIO_PIN_12 //NSS
#define TFT_PORT						      GPIOB
#define TFT_PIN_RST						    GPIO_PIN_11
#define TFT_PIN_DC						    GPIO_PIN_10
//---------------------------------------------FU--------------------------------------------+
 #define FU_PORT_SWITCH            GPIOA
 #define FU_PIN_SWITCH             GPIO_PIN_11
 
#ifdef Fu_RS485
 #define FU_PORT                   GPIOA
 #define FU_PIN_TX                 GPIO_PIN_9  
 #define FU_PIN_RX                 GPIO_PIN_10 
 #define FU_RX                 gpio_bit_reset( FU_PORT_SWITCH, FU_PIN_SWITCH ) 
 #define FU_TX                 gpio_bit_set  ( FU_PORT_SWITCH, FU_PIN_SWITCH ) 
#endif
//---------------------------------------------TU--------------------------------------------+
#define TU_PORT                   GPIOA
#define TU_PIN_TX                 GPIO_PIN_2
#define TU_PIN_RX                 GPIO_PIN_3  
#define TU_PORT_SWITCH            GPIOB
#define TU_PIN_SWITCH             GPIO_PIN_2

#define TU_RX                 gpio_bit_reset( TU_PORT_SWITCH, TU_PIN_SWITCH ) 
#define TU_TX                 gpio_bit_set  ( TU_PORT_SWITCH, TU_PIN_SWITCH ) 
//--------------------------------------------IC2--------------------------------------------+
#define IC2_PORT                  GPIOB
#define IC2_PIN_SDA               GPIO_PIN_7
#define IC2_PIN_SLC               GPIO_PIN_6  
//--------------------------------------------LEDs-------------------------------------------+
#define LED_GREEN_1_PORT          GPIOB
#define LED_GREEN_1_PIN           GPIO_PIN_3 
#define LED_YELLOW_1_PORT         GPIOB
#define LED_YELLOW_1_PIN          GPIO_PIN_4
#define LED_RED_1_PORT            GPIOD
#define LED_RED_1_PIN             GPIO_PIN_5 

#define LED_GREEN_2_PORT          GPIOD
#define LED_GREEN_2_PIN           GPIO_PIN_7 
#define LED_YELLOW_2_PORT         GPIOD
#define LED_YELLOW_2_PIN          GPIO_PIN_6
#define LED_RED_2_PORT            GPIOB
#define LED_RED_2_PIN             GPIO_PIN_5
//--------------------------------------------BUTTON-----------------------------------------+
#define BUTTON_PORT_1_INFO         GPIOE
#define BUTTON_PIN_1_INFO          GPIO_PIN_0  //LEFT  UP
#define BUTTON_PORT_2_BLOCK_REBOOT GPIOE
#define BUTTON_PIN_2_BLOCK_REBOOT  GPIO_PIN_1  //LEFT  DOWN
#define BUTTON_PORT_3_ADRESS       GPIOE
#define BUTTON_PIN_3_ADRESS        GPIO_PIN_12 //RIGHT UP
#define BUTTON_PORT_4              GPIOE
#define BUTTON_PIN_4               GPIO_PIN_13 //RIGHT DOWN
//-------------------------------------------TEMPER-------------------------------------------+

#define T1_PORT                   GPIOD
#define T1_PIN                    GPIO_PIN_9  //temper bp1.1
#define T2_PORT                   GPIOE
#define T2_PIN                    GPIO_PIN_14 //temper bp1.2
#define T3_PORT                   GPIOC
#define T3_PIN                    GPIO_PIN_8  //temper bp2.1
#define T4_PORT                   GPIOD
#define T4_PIN                    GPIO_PIN_14 //temper bp2.2
#define TE_V1_PORT                GPIOE
#define TE_V1_PIN                 GPIO_PIN_6  //temper In  channel transistor 1
#define TE_V2_PORT                GPIOE
#define TE_V2_PIN                 GPIO_PIN_7  //temper In  channel transistor 2
#define TE_RAD_IN_PORT            GPIOB
#define TE_RAD_IN_PIN             GPIO_PIN_9  //temper Out channel transistor 1
#define TE_RAD_OUT_PORT           GPIOB
#define TE_RAD_OUT_PIN            GPIO_PIN_8  //temper Out channel transistor 2

//-----------------------------------------Management-PIN-DIOD---------------------------------------------
#define SMESH_1_PORT      GPIOE
#define SMESH_1_PIN       GPIO_PIN_5

#define KSVN_1_PORT       GPIOC
#define KSVN_1_PIN        GPIO_PIN_2 //ADC12

#define CIR_1_PORT        GPIOE
#define CIR_1_PIN         GPIO_PIN_2

#define ATT_1_PORT        GPIOA
#define ATT_1_PIN         GPIO_PIN_4 // DAC0

#define RF_IN_1_PORT      GPIOC
#define RF_IN_1_PIN       GPIO_PIN_0 // ADC10
#define RF_OUT_1_PORT     GPIOC
#define RF_OUT_1_PIN      GPIO_PIN_1 // ADC11


#define ITX1_PORT         GPIOA
#define ITX1_PIN          GPIO_PIN_0 // ADC0
#define IRX1_PORT         GPIOA
#define IRX1_PIN          GPIO_PIN_6 // ADC6

#define SW_TX1_PORT       GPIOE
#define SW_TX1_PIN        GPIO_PIN_4
#define SW_RX1_PORT       GPIOE
#define SW_RX1_PIN        GPIO_PIN_3

//--------------------------------------------

#define SMESH_2_PORT      GPIOE
#define SMESH_2_PIN       GPIO_PIN_8

#define KSVN_2_PORT       GPIOC
#define KSVN_2_PIN        GPIO_PIN_5 // ADC15

#define CIR_2_PORT        GPIOE
#define CIR_2_PIN         GPIO_PIN_9

#define ATT_2_PORT        GPIOA
#define ATT_2_PIN         GPIO_PIN_5 // DAC1

#define RF_IN_2_PORT      GPIOB
#define RF_IN_2_PIN       GPIO_PIN_0 // ADC8
#define RF_OUT_2_PORT     GPIOC
#define RF_OUT_2_PIN      GPIO_PIN_4 // ADC14

#define ITX2_PORT         GPIOA
#define ITX2_PIN          GPIO_PIN_7 // ADC7
#define IRX2_PORT         GPIOC
#define IRX2_PIN          GPIO_PIN_3 // ADC13

#define SW_TX2_PORT       GPIOE
#define SW_TX2_PIN        GPIO_PIN_11
#define SW_RX2_PORT       GPIOE
#define SW_RX2_PIN        GPIO_PIN_10



#define PinDiod1_Tx_enable    {GPIO_BC (SW_TX1_PORT) = (uint32_t)SW_TX1_PIN;}
#define PinDiod1_Tx_disable   {GPIO_BOP(SW_TX1_PORT) = (uint32_t)SW_TX1_PIN;}

#define PinDiod1_Rx_enable    {GPIO_BC (SW_RX1_PORT) = (uint32_t)SW_RX1_PIN;}
#define PinDiod1_Rx_disable   {GPIO_BOP(SW_RX1_PORT) = (uint32_t)SW_RX1_PIN;}

#define PinDiod2_Tx_enable    {GPIO_BC (SW_TX2_PORT) = (uint32_t)SW_TX2_PIN;}
#define PinDiod2_Tx_disable   {GPIO_BOP(SW_TX2_PORT) = (uint32_t)SW_TX2_PIN;}

#define PinDiod2_Rx_enable    {GPIO_BC (SW_RX2_PORT) = (uint32_t)SW_RX2_PIN;}
#define PinDiod2_Rx_disable   {GPIO_BOP(SW_RX2_PORT) = (uint32_t)SW_RX2_PIN;}

//-------------------------------------------DAC---------------------------------------------+
#define DAC_OUT0                  ATT_1_PIN
#define DAC_OUT1                  ATT_2_PIN
//-------------------------------------------BP----------------------------------------------+
#define BP_EN_1_PORT              GPIOD
#define BP_EN_1_PIN               GPIO_PIN_15

#define BP_48V_1_PORT             GPIOA
#define BP_48V_1_PIN              GPIO_PIN_1 //ADC1

#define BP_ERR_PORT_1_1           GPIOD
#define BP_ERR_PIN_1_1            GPIO_PIN_13 // Err 1
#define BP_ERR_PORT_1_2           GPIOD
#define BP_ERR_PIN_1_2            GPIO_PIN_11 // Err 2

#define BP_EN_2_PORT              GPIOC
#define BP_EN_2_PIN               GPIO_PIN_6

#define BP_48V_2_PORT             GPIOB
#define BP_48V_2_PIN              GPIO_PIN_1 //ADC9

#define BP_ERR_PORT_2_1           GPIOD
#define BP_ERR_PIN_2_1            GPIO_PIN_10 // Err 5
#define BP_ERR_PORT_2_2           GPIOD
#define BP_ERR_PIN_2_2            GPIO_PIN_12 // Err 6
  
#define BP1_enable            gpio_bit_set  ( BP_EN_1_PORT,   BP_EN_1_PIN )
#define BP1_disable           gpio_bit_reset( BP_EN_1_PORT,   BP_EN_1_PIN )
#define BP2_enable            gpio_bit_set  ( BP_EN_2_PORT,   BP_EN_2_PIN )
#define BP2_disable           gpio_bit_reset( BP_EN_2_PORT,   BP_EN_2_PIN )



#endif
//-------------------------------------------------------------------------------------------
#define KEY_1_PORT                      GPIOD     // x2
#define KEY_1_1_PIN                     GPIO_PIN_4// 1  2  3  sm1_1 A+ 
#define KEY_1_2_PIN                     GPIO_PIN_5// 4  5  6  sm1_1 A- 
#define KEY_1_3_PIN                     GPIO_PIN_6// 7  8  9  sm1_2 B+ 
#define KEY_1_4_PIN                     GPIO_PIN_7//10 11 12  sm1_2 B-


#define KEY_1_PORT                      GPIOD     // x2
#define KEY_1_1_PIN                     GPIO_PIN_4// 1  2  3  sm1_1 A+ 
#define KEY_1_2_PIN                     GPIO_PIN_5// 4  5  6  sm1_1 A- 
#define KEY_1_3_PIN                     GPIO_PIN_6// 7  8  9  sm1_2 B+ 
#define KEY_1_4_PIN                     GPIO_PIN_7//10 11 12  sm1_2 B-

#define KEY_1_Ap_SET                    GPIO_BOP(KEY_1_PORT) = KEY_1_1_PIN// 1  2  3  sm1_1 A+ 
#define KEY_1_Ap_RESET                  GPIO_BC (KEY_1_PORT) = KEY_1_1_PIN// 1  2  3  sm1_1 A+ 
#define KEY_1_Am_SET                    GPIO_BOP(KEY_1_PORT) = KEY_1_2_PIN// 4  5  6  sm1_1 A- 
#define KEY_1_Am_RESET                  GPIO_BC (KEY_1_PORT) = KEY_1_2_PIN// 4  5  6  sm1_1 A- 
#define KEY_1_Bp_SET                    GPIO_BOP(KEY_1_PORT) = KEY_1_3_PIN// 7  8  9  sm1_2 B+ 
#define KEY_1_Bp_RESET                  GPIO_BC (KEY_1_PORT) = KEY_1_3_PIN// 7  8  9  sm1_2 B+ 
#define KEY_1_Bm_SET                    GPIO_BOP(KEY_1_PORT) = KEY_1_4_PIN//10 11 12  sm1_2 B-
#define KEY_1_Bm_RESET                  GPIO_BC (KEY_1_PORT) = KEY_1_4_PIN//10 11 12  sm1_2 B-


#define KEY_2_PORT                      GPIOE      // x3
#define KEY_2_1_PIN                     GPIO_PIN_7 //15 sm2_1 A+
#define KEY_2_2_PIN                     GPIO_PIN_8 //18 sm2_1 A-
#define KEY_2_3_PIN                     GPIO_PIN_9 //21 sm2_2 A+
#define KEY_2_4_PIN                     GPIO_PIN_10//24 sm2_2 A-

#define KEY_2_Ap_SET                    GPIO_BOP(KEY_2_PORT) = KEY_2_1_PIN// 13 14 15 sm2_1 A+ 
#define KEY_2_Ap_RESET                  GPIO_BC (KEY_2_PORT) = KEY_2_1_PIN// 13 14 15 sm2_1 A+ 
#define KEY_2_Am_SET                    GPIO_BOP(KEY_2_PORT) = KEY_2_2_PIN// 16 17 18 sm2_1 A- 
#define KEY_2_Am_RESET                  GPIO_BC (KEY_2_PORT) = KEY_2_2_PIN// 16 17 18 sm2_1 A- 
#define KEY_2_Bp_SET                    GPIO_BOP(KEY_2_PORT) = KEY_2_3_PIN// 19 20 21 sm2_2 B+ 
#define KEY_2_Bp_RESET                  GPIO_BC (KEY_2_PORT) = KEY_2_3_PIN// 19 20 21 sm2_2 B+ 
#define KEY_2_Bm_SET                    GPIO_BOP(KEY_2_PORT) = KEY_2_4_PIN// 22 23 24 sm2_2 B-
#define KEY_2_Bm_RESET                  GPIO_BC (KEY_2_PORT) = KEY_2_4_PIN// 22 23 24 sm2_2 B-

//-------------------------------------------------------------------------------------------
#define EN_PORT                      T4_PORT// 
#define EN_PIN                       T4_PIN//  d8 

#define M_0_PORT                     T3_PORT// 
#define M_0_PIN                      T3_PIN//  d10
#define M_1_PORT                     T2_PORT// 
#define M_1_PIN                      T2_PIN//  d12
#define M_2_PORT                     T1_PORT//
#define M_2_PIN                      T1_PIN//  d14

#define RESET_PORT                    GPIOC     // 
#define RESET_PIN                     GPIO_PIN_6// adc15

#define SLEEP_PORT                    GPIOC  //  ERROR-C8
#define SLEEP_PIN                     GPIO_PIN_7// en 1

#define STEP_PORT                     GPIOC     // ERROR-A8
#define STEP_PIN                      GPIO_PIN_9// err2
//#define STEP_PORT                     GPIOD     // 
//#define STEP_PIN                      GPIO_PIN_11// err2
#define DIR_PORT                      GPIOA// 
#define DIR_PIN                       GPIO_PIN_11// fb 1
//-------------------------------------------------------------------------------------------
//-------------------------------------------------------------------------------------------
#define ZZZ_PORT         T4_PORT// 
#define ZZZ_PIN          T4_PIN// 

#define K_8_PORT    GPIOD
#define K_8_PIN     GPIO_PIN_10
#define K_7_PORT    GPIOD
#define K_7_PIN     GPIO_PIN_12
#define K_6_PORT    GPIOD
#define K_6_PIN     GPIO_PIN_14
#define K_5_PORT    GPIOC
#define K_5_PIN     GPIO_PIN_6

#define K_4_PORT    GPIOD
#define K_4_PIN     GPIO_PIN_15
#define K_3_PORT    GPIOC
#define K_3_PIN     GPIO_PIN_7
#define K_2_PORT    GPIOA
#define K_2_PIN     GPIO_PIN_11
#define K_1_PORT    GPIOC
#define K_1_PIN     GPIO_PIN_9

#define ADC_A_PORT    GPIOB
#define ADC_A_PIN     GPIO_PIN_0
#define ADC_A_CH      ADC_CHANNEL_8

#define ADC_B_PORT    GPIOC
#define ADC_B_PIN     GPIO_PIN_5
#define ADC_B_CH      ADC_CHANNEL_15


//  gpio_bit_write(K_1_PORT,  K_1_PIN,0); //27 +
//  gpio_bit_write(K_2_PORT,  K_2_PIN,0); // 0 -
//  gpio_bit_write(K_3_PORT,  K_3_PIN,0); //27 -
//  gpio_bit_write(K_4_PORT,  K_4_PIN,0); // 0 +
             
#define A_P  { \
              gpio_bit_write(K_2_PORT,  K_2_PIN,0); \
              gpio_bit_write(K_3_PORT,  K_3_PIN,0); \
              gpio_bit_write(K_1_PORT,  K_1_PIN,1); \
              gpio_bit_write(K_4_PORT,  K_4_PIN,1); \
             } // A 27 + 
  
#define A_M  { \
              gpio_bit_write(K_1_PORT,  K_1_PIN,0); \
              gpio_bit_write(K_4_PORT,  K_4_PIN,0); \
              gpio_bit_write(K_2_PORT,  K_2_PIN,1); \
              gpio_bit_write(K_3_PORT,  K_3_PIN,1); \
             } // A 27 -   

#define A_R  { \
              gpio_bit_write(K_1_PORT,  K_1_PIN,0); \
              gpio_bit_write(K_2_PORT,  K_2_PIN,0); \
              gpio_bit_write(K_3_PORT,  K_3_PIN,0); \
              gpio_bit_write(K_4_PORT,  K_4_PIN,0); \
             } // A reset   

//  gpio_bit_write(K_5_PORT,  K_5_PIN,0); //27 -
//  gpio_bit_write(K_6_PORT,  K_6_PIN,0); // 0 +
//  gpio_bit_write(K_7_PORT,  K_7_PIN,0); //27 +
//  gpio_bit_write(K_8_PORT,  K_8_PIN,0); // 0 -

#define B_P  { \
              gpio_bit_write(K_5_PORT,  K_5_PIN,0); \
              gpio_bit_write(K_8_PORT,  K_8_PIN,0); \
              gpio_bit_write(K_6_PORT,  K_6_PIN,1); \
              gpio_bit_write(K_7_PORT,  K_7_PIN,1); \
             } // B 27 + 
  
#define B_M  { \
              gpio_bit_write(K_6_PORT,  K_6_PIN,0); \
              gpio_bit_write(K_7_PORT,  K_7_PIN,0); \
              gpio_bit_write(K_5_PORT,  K_5_PIN,1); \
              gpio_bit_write(K_8_PORT,  K_8_PIN,1); \
             } // B 27 -       
#define B_R  { \
              gpio_bit_write(K_5_PORT,  K_5_PIN,0); \
              gpio_bit_write(K_6_PORT,  K_6_PIN,0); \
              gpio_bit_write(K_7_PORT,  K_7_PIN,0); \
              gpio_bit_write(K_8_PORT,  K_8_PIN,0); \
             } // B reset

//-------------------------------------------------------------------------------------------
void gpio_config(void);
void adc_config                     (void);
uint16_t adc_channel_sample(uint8_t channel);
#endif

