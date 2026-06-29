#include "gpio_init.h"


void gpio_config(void)
{
  
//--------------------------------------------LCD---------------------------------------------------------------------------------------------------------------------
  gpio_init(TFT_PORT,         GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  TFT_PIN_DC);   // Command/data switching | A0/DC
  gpio_init(TFT_PORT,         GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  TFT_PIN_RST);  // Reset the screen | RST  
  
  gpio_init(SPI1_PORT,        GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  SPI1_PIN_CS);  // Device Selection CS
  gpio_init(SPI1_PORT,        GPIO_MODE_AF_PP,        GPIO_OSPEED_50MHZ,  SPI1_PIN_SCK); // SCLK
  
  gpio_init(SPI1_PORT,        GPIO_MODE_IN_FLOATING,  GPIO_OSPEED_50MHZ,  SPI1_PIN_MISO);// tx data MISO
  gpio_init(SPI1_PORT,        GPIO_MODE_AF_PP,        GPIO_OSPEED_50MHZ,  SPI1_PIN_MOSI);// rx data MOSI
//--------------------------------------------I2C---------------------------------------------------------------------------------------------------------------------
  gpio_init(IC2_PORT,         GPIO_MODE_OUT_PP,       GPIO_OSPEED_MAX,    IC2_PIN_SDA);  //   SDA I2C
  gpio_init(IC2_PORT,         GPIO_MODE_OUT_PP,       GPIO_OSPEED_MAX,    IC2_PIN_SLC);  //   SCL I2C
//--------------------------------------------I2C---------------------------------------------------------------------------------------------------------------------
// =============USART0 Fu========================
/* RE|DE 485 RX|TX */
 #ifdef Fu_RS485
  gpio_init(FU_PORT_SWITCH,   GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  FU_PIN_SWITCH);
/* Tx */
  gpio_init(FU_PORT,          GPIO_MODE_AF_PP,        GPIO_OSPEED_50MHZ,  FU_PIN_TX);
/* Rx */
  gpio_init(FU_PORT,          GPIO_MODE_IN_FLOATING,  GPIO_OSPEED_50MHZ,  FU_PIN_RX); 
 #endif
// =============USART1 Tu========================
/* RE|DE 485 RX|TX */
  gpio_init(TU_PORT_SWITCH,   GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  TU_PIN_SWITCH);
/* Tx */
  gpio_init(TU_PORT,          GPIO_MODE_AF_PP,        GPIO_OSPEED_50MHZ,  TU_PIN_TX);
/* Rx */
  gpio_init(TU_PORT,          GPIO_MODE_IN_FLOATING,  GPIO_OSPEED_50MHZ,  TU_PIN_RX); 
//===============================================================================

// Channel 1 reception and transmission control pins
  gpio_init(SW_RX1_PORT,      GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  SW_RX1_PIN);     // reception pindiodes
  gpio_init(SW_TX1_PORT,      GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  SW_TX1_PIN);     // transmission pins
  gpio_init(SMESH_1_PORT,     GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  SMESH_1_PIN);    // offset
  gpio_init(CIR_1_PORT,       GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  CIR_1_PIN);      // switchboard circulator
// Analog channels of channel 1 PPB
  gpio_init(IRX1_PORT,        GPIO_MODE_AIN,          GPIO_OSPEED_50MHZ,  IRX1_PIN);       // pindiode current sensor Rx /?????6 
  gpio_init(ITX1_PORT,        GPIO_MODE_AIN,          GPIO_OSPEED_50MHZ,  ITX1_PIN);       // pindiode current sensor Tx /?????7 
  gpio_init(RF_IN_1_PIN,      GPIO_MODE_AIN,          GPIO_OSPEED_50MHZ,  RF_IN_1_PIN);    // input power level /?????10
  gpio_init(RF_OUT_1_PORT,    GPIO_MODE_AIN,          GPIO_OSPEED_50MHZ,  RF_OUT_1_PIN);   // Output power level /?????11 
  gpio_init(KSVN_1_PORT,      GPIO_MODE_AIN,          GPIO_OSPEED_50MHZ,  KSVN_1_PIN);     // reflected power level /?????12 
  gpio_init(ATT_1_PORT,       GPIO_MODE_AIN,          GPIO_OSPEED_50MHZ,  ATT_1_PIN);      // ARU DAC
// Channel 1 power supply control pins
  gpio_init(BP_EN_1_PORT,     GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  BP_EN_1_PIN);    // On/off bp
  
  gpio_init(BP_ERR_PORT_1_1,  GPIO_MODE_IN_FLOATING,  GPIO_OSPEED_50MHZ,  BP_ERR_PIN_1_1); // Error  bp1.1GPIO_OSPEED_50MHZ
  gpio_init(BP_ERR_PORT_1_2,  GPIO_MODE_IN_FLOATING,  GPIO_OSPEED_50MHZ,  BP_ERR_PIN_1_2); // Error  bp1.2
  gpio_init(BP_48V_1_PORT,    GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  BP_48V_1_PIN);   // availability of 48V
// Channel 2 power supply control pins
  gpio_init(BP_EN_2_PORT,     GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  BP_EN_2_PIN);    // on/off bp
  gpio_init(BP_ERR_PORT_2_1,  GPIO_MODE_IN_FLOATING,  GPIO_OSPEED_50MHZ,  BP_ERR_PIN_2_1); // error  bp2.1
  gpio_init(BP_ERR_PORT_2_2,  GPIO_MODE_IN_FLOATING,  GPIO_OSPEED_50MHZ,  BP_ERR_PIN_2_2); // error  bp2.2
  gpio_init(BP_48V_2_PORT,    GPIO_MODE_IPD,          GPIO_OSPEED_50MHZ,  BP_48V_2_PIN);   // availability of 48V
// Channel 2 reception and transmission control pins
  gpio_init(SW_TX2_PORT,      GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  SW_TX2_PIN);     // reception pindiodes
  gpio_init(SW_RX2_PORT,      GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  SW_RX2_PIN);     // transmission pins
  gpio_init(SMESH_2_PORT,     GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  SMESH_2_PIN);    // ?offset
  gpio_init(CIR_2_PORT,       GPIO_MODE_OUT_PP,       GPIO_OSPEED_50MHZ,  CIR_2_PIN);      // switchboard circulator
// Analog channels of channel 2 PPB
  gpio_init(IRX2_PORT,        GPIO_MODE_AIN,          GPIO_OSPEED_50MHZ,  IRX2_PIN);       // pindiode current sensor Rx /ch8
  gpio_init(ITX2_PORT,        GPIO_MODE_AIN,          GPIO_OSPEED_50MHZ,  ITX2_PIN);       // pindiode current sensor Tx /ch0 
  gpio_init(RF_IN_2_PORT,     GPIO_MODE_AIN,          GPIO_OSPEED_50MHZ,  RF_IN_2_PIN);    // input power level/?????13
  gpio_init(RF_OUT_2_PORT,    GPIO_MODE_AIN,          GPIO_OSPEED_50MHZ,  RF_OUT_2_PIN);   // Output power level /?????14
  gpio_init(KSVN_2_PORT,      GPIO_MODE_AIN,          GPIO_OSPEED_50MHZ,  KSVN_2_PIN);     // reflected power level /?????15 
  gpio_init(ATT_2_PORT,       GPIO_MODE_AIN,          GPIO_OSPEED_50MHZ,  ATT_2_PIN);      // ARU DAC
// Power supply line
  gpio_init(BP_48V_1_PORT,    GPIO_MODE_IN_FLOATING,  GPIO_OSPEED_50MHZ,  BP_48V_1_PIN);   // The output of the supply voltage for the conversion is less than 198v
  gpio_init(BP_48V_2_PORT,    GPIO_MODE_IN_FLOATING,  GPIO_OSPEED_50MHZ,  BP_48V_2_PIN);   // The output of the supply voltage for the conversion of more than 232v

  gpio_init(T1_PORT,          GPIO_MODE_OUT_OD,       GPIO_OSPEED_50MHZ,  T1_PIN );        // temper
  gpio_init(T2_PORT,          GPIO_MODE_OUT_OD,       GPIO_OSPEED_50MHZ,  T2_PIN );        // temper
  gpio_init(T3_PORT,          GPIO_MODE_OUT_OD,       GPIO_OSPEED_50MHZ,  T3_PIN );        // temper
  gpio_init(T4_PORT,          GPIO_MODE_OUT_OD,       GPIO_OSPEED_50MHZ,  T4_PIN );        // temper
  gpio_init(TE_V1_PORT,       GPIO_MODE_OUT_OD,       GPIO_OSPEED_50MHZ,  TE_V1_PIN );     // temper
  gpio_init(TE_V2_PORT,       GPIO_MODE_OUT_OD,       GPIO_OSPEED_50MHZ,  TE_V2_PIN );     // temper
  gpio_init(TE_RAD_IN_PORT,   GPIO_MODE_OUT_OD,       GPIO_OSPEED_50MHZ,  TE_RAD_IN_PIN  );// temper
  gpio_init(TE_RAD_OUT_PORT,  GPIO_MODE_OUT_OD,       GPIO_OSPEED_50MHZ,  TE_RAD_OUT_PIN );// temper
//--------------------------------------------Control keys---------------------------------------------------------------------------------------------------------------------
  gpio_init(BUTTON_PORT_1_INFO,          GPIO_MODE_IN_FLOATING,  GPIO_OSPEED_50MHZ,  BUTTON_PIN_1_INFO);  
  gpio_init(BUTTON_PORT_2_BLOCK_REBOOT,  GPIO_MODE_IN_FLOATING,  GPIO_OSPEED_50MHZ,  BUTTON_PIN_2_BLOCK_REBOOT); 
  gpio_init(BUTTON_PORT_3_ADRESS,        GPIO_MODE_IN_FLOATING,  GPIO_OSPEED_50MHZ,  BUTTON_PIN_3_ADRESS);
  gpio_init(BUTTON_PORT_4,               GPIO_MODE_IN_FLOATING,  GPIO_OSPEED_50MHZ,  BUTTON_PIN_4); 
                        
//--------------------------------------------Leds---------------------------------------------------------------------------------------------------------------------
  gpio_init(LED_GREEN_1_PORT,   GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ, LED_GREEN_1_PIN);  
  gpio_init(LED_YELLOW_1_PORT,  GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ, LED_YELLOW_1_PIN); 
  gpio_init(LED_RED_1_PORT,     GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ, LED_RED_1_PIN); 

  gpio_init(LED_GREEN_2_PORT,   GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ, LED_GREEN_2_PIN); 
  gpio_init(LED_YELLOW_2_PORT,  GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ, LED_YELLOW_2_PIN); 
  gpio_init(LED_RED_2_PORT,     GPIO_MODE_OUT_PP, GPIO_OSPEED_50MHZ, LED_RED_2_PIN);   
  
  gpio_bit_write (LED_GREEN_1_PORT,  LED_GREEN_1_PIN,  1);
  gpio_bit_write (LED_RED_1_PORT,    LED_RED_1_PIN,    1); 
  gpio_bit_write (LED_YELLOW_1_PORT, LED_YELLOW_1_PIN, 1); 
  gpio_bit_write (LED_GREEN_2_PORT,  LED_GREEN_2_PIN,  1); 
  gpio_bit_write (LED_RED_2_PORT,    LED_RED_2_PIN,    1);   
  gpio_bit_write (LED_YELLOW_2_PORT, LED_YELLOW_2_PIN, 1); 
  
}


void adc_config                     (void)
{

  /* ADC mode config */
    adc_mode_config(ADC_MODE_FREE);
    /* ADC data alignment config */
    adc_data_alignment_config(ADC0, ADC_DATAALIGN_RIGHT);
    /* ADC channel length config */
    adc_channel_length_config(ADC0, ADC_REGULAR_CHANNEL, 1U);
    
    /* ADC trigger config */
    adc_external_trigger_source_config(ADC0, ADC_REGULAR_CHANNEL, ADC0_1_2_EXTTRIG_REGULAR_NONE); 
    /* ADC external trigger config */
    adc_external_trigger_config(ADC0, ADC_REGULAR_CHANNEL, ENABLE);
    adc_resolution_config(ADC0, ADC_RESOLUTION_12B);
    /* enable ADC interface */
    adc_enable(ADC0);
    for(int i =0; i <1000; i++){}
    /* ADC calibration and reset calibration */
    adc_calibration_enable(ADC0);
        

}
uint16_t adc_channel_sample(uint8_t channel)
{
/*!  0,467 us =  1.5 + 12.5 -> 0,033357 
     0,667 us =  7.5 + 12.5 
     0.867 us = 13.5 + 12.5 
     1.368 us = 41.5 + 12.5 
  
      \arg        ADC_SAMPLETIME_1POINT5: 1.5 cycles
      \arg        ADC_SAMPLETIME_7POINT5: 7.5 cycles
      \arg        ADC_SAMPLETIME_13POINT5: 13.5 cycles
      \arg        ADC_SAMPLETIME_28POINT5: 28.5 cycles
      \arg        ADC_SAMPLETIME_41POINT5: 41.5 cycles
      \arg        ADC_SAMPLETIME_55POINT5: 55.5 cycles
      \arg        ADC_SAMPLETIME_71POINT5: 71.5 cycles
      \arg        ADC_SAMPLETIME_239POINT5: 239.5 cycles
*/  
    // time on channel	                 2      us	  (7.5 + 12.5)
    /* ADC regular channel config */
    adc_regular_channel_config(ADC0, 0U , channel, ADC_SAMPLETIME_28POINT5);
    /* ADC software trigger enable */
    adc_software_trigger_enable(ADC0, ADC_REGULAR_CHANNEL);
 
    /* wait the end of conversion flag */
    while(!adc_flag_get(ADC0, ADC_FLAG_EOC));
    /* clear the end of conversion flag */
    adc_flag_clear(ADC0, ADC_FLAG_EOC);
    /* return regular channel sample value */
    return (adc_regular_data_read(ADC0));
}
