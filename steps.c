#include "steps.h"

volatile uint16_t tick_circul = 0;
volatile uint16_t step_circul = 0;


void Step_COUNTERCLOCKWISE_1 (int8_t step_index)
{
  switch (step_index)
  {
      case 0x00:
      {
        gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);      // A+
        gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A-
        gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);      // B+
        gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);      // B-
        break;
      }
      case 0x01:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN); 
        gpio_bit_set  (KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x02:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);

        break; 
      }
      case 0x03:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x04:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x05:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x06:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x07:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }      
      default:
      {
        gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);      // A+
        gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A-
        gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);      // B+
        gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);      // B-
        break;
      }

  }
}
void Step_CLOCKWISE_1 (int8_t step_index)
{
  switch (step_index)
  {
      case 0x00:
      {
        gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);      // A+
        gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A-
        gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);      // B+
        gpio_bit_set  (KEY_1_PORT, KEY_1_4_PIN);      // B-
        break;
      }
      case 0x01:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN); 
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x02:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);

        break; 
      }
      case 0x03:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x04:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x05:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x06:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x07:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }      
      default:
      {
        gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);      // A+
        gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A-
        gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);      // B+
        gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);      // B-
        break;
      }
  }
}
void Step_COUNTERCLOCKWISE_2 (int8_t step_index)
{
  switch (step_index)
  {
      case 0x00:
      {
        gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);      // A+
        gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);      // A-
        gpio_bit_set  (KEY_2_PORT, KEY_2_3_PIN);      // B+
        gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);      // B-
        break;
      }
      case 0x01:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN); 
        gpio_bit_set  (KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x02:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);

        break; 
      }
      case 0x03:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x04:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x05:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_2_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x06:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_2_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x07:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_2_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }      
      default:
      {
        gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);      // A+
        gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);      // A-
        gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);      // B+
        gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);      // B-
        break;
      }

  }
}
void Step_CLOCKWISE_2 (int8_t step_index)
{
  switch (step_index)
  {
      case 0x00:
      {
        gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);      // A+
        gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);      // A-
        gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);      // B+
        gpio_bit_set  (KEY_2_PORT, KEY_2_4_PIN);      // B-
        break;
      }
      case 0x01:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN); 
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x02:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);

        break; 
      }
      case 0x03:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x04:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x05:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_2_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x06:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_2_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x07:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_2_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_4_PIN);
        break;
      }      
      default:
      {
        gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);      // A+
        gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);      // A-
        gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);      // B+
        gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);      // B-
        break;
      }
  }
}

// ======================================= =======================================
void Step_COUNTERCLOCKWISE_1_A (int8_t step_index)
{
  switch (step_index)
  {
      case 0x00:
      {
        gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);      // A+
        gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A-
        break;
      }
      case 0x01:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN); 
        break;
      }
      case 0x02:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);

        break; 
      }
      case 0x03:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
        break;
      }
      case 0x04:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
        break;
      }
      case 0x05:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
        break;
      }
      case 0x06:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
        break;
      }
      case 0x07:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
        break;
      }      
      default:
      {
        gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);      // A+
        gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A-
        break;
      }

  }
}
void Step_COUNTERCLOCKWISE_1_B (int8_t step_index)
{
  switch (step_index)
  {
      case 0x00:
      {
        gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);      // B+
        gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);      // B-
        break;
      }
      case 0x01:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x02:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);

        break; 
      }
      case 0x03:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x04:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x05:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x06:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x07:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }      
      default:
      {
        gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);      // B+
        gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);      // B-
        break;
      }

  }
}
void Step_CLOCKWISE_1_A (int8_t step_index)
{
  switch (step_index)
  {
      case 0x00:
      {
        gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);      // A+
        gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A-
        break;
      }
      case 0x01:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN); 
        break;
      }
      case 0x02:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);

        break; 
      }
      case 0x03:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
        break;
      }
      case 0x04:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_2_PIN);
        break;
      }
      case 0x05:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
        break;
      }
      case 0x06:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
        break;
      }
      case 0x07:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_1_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_2_PIN);
        break;
      }      
      default:
      {
        gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);      // A+
        gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A-
        break;
      }
  }
}
void Step_CLOCKWISE_1_B (int8_t step_index)
{
  switch (step_index)
  {
      case 0x00:
      {
        gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);      // B+
        gpio_bit_set  (KEY_1_PORT, KEY_1_4_PIN);      // B-
        break;
      }
      case 0x01:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x02:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);

        break; 
      }
      case 0x03:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x04:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x05:
      {
        gpio_bit_set  (KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x06:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT,KEY_1_4_PIN);
        break;
      }
      case 0x07:
      {
        gpio_bit_reset(KEY_1_PORT,KEY_1_3_PIN);
        gpio_bit_set  (KEY_1_PORT,KEY_1_4_PIN);
        break;
      }      
      default:
      {
        gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);      // B+
        gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);      // B-
        break;
      }
  }
}
// ======================================= =======================================
void Step_COUNTERCLOCKWISE_2_A (int8_t step_index)
{
  switch (step_index)
  {
      case 0x00:
      {
        gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);      // A+
        gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);      // A-
        break;
      }
      case 0x01:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN); 
        break;
      }
      case 0x02:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN);

        break; 
      }
      case 0x03:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN);
        break;
      }
      case 0x04:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN);
        break;
      }
      case 0x05:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_2_PIN);
        break;
      }
      case 0x06:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_2_PIN);
        break;
      }
      case 0x07:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_2_PIN);
        break;
      }      
      default:
      {
        gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);      // A+
        gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);      // A-
//        gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);      // B+
//        gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);      // B-
        break;
      }

  }
}
void Step_COUNTERCLOCKWISE_2_B (int8_t step_index)
{
  switch (step_index)
  {
      case 0x00:
      {
        gpio_bit_set  (KEY_2_PORT, KEY_2_3_PIN);      // B+
        gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);      // B-
        break;
      }
      case 0x01:
      { 
        gpio_bit_set  (KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x02:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);

        break; 
      }
      case 0x03:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x04:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x05:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x06:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x07:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }      
      default:
      {
//        gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);      // A+
//        gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);      // A-
        gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);      // B+
        gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);      // B-
        break;
      }

  }
}
void Step_CLOCKWISE_2_A (int8_t step_index)
{
  switch (step_index)
  {
      case 0x00:
      {
        gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);      // A+
        gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);      // A-
        break;
      }
      case 0x01:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN); 
        break;
      }
      case 0x02:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN);

        break; 
      }
      case 0x03:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN);
        break;
      }
      case 0x04:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_2_PIN);
        break;
      }
      case 0x05:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_2_PIN);
        break;
      }
      case 0x06:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_2_PIN);
        break;
      }
      case 0x07:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_1_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_2_PIN);
        break;
      }      
      default:
      {
        gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);      // A+
        gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);      // A-
//        gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);      // B+
//        gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);      // B-
        break;
      }
  }
}
void Step_CLOCKWISE_2_B (int8_t step_index)
{
// ======================================= =======================================
  switch (step_index)
  {
      case 0x00:
      {
        gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);      // B+
        gpio_bit_set  (KEY_2_PORT, KEY_2_4_PIN);      // B-
        break;
      }
      case 0x01:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x02:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);

        break; 
      }
      case 0x03:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x04:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x05:
      {
        gpio_bit_set  (KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x06:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT,KEY_2_4_PIN);
        break;
      }
      case 0x07:
      {
        gpio_bit_reset(KEY_2_PORT,KEY_2_3_PIN);
        gpio_bit_set  (KEY_2_PORT,KEY_2_4_PIN);
        break;
      }      
      default:
      {
//        gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);      // A+
//        gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);      // A-
        gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);      // B+
        gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);      // B-
        break;
      }
  }
}

          /// |     1    |     2    |     3    |     4     |     5    |     6    |     7    |     8    |     9    |    10    |    10    |     9    |     8    |     7    |     6    |     5    |     4     |     3    |     2    |    1     |
          /// | 1-0 0-25 | 1-4 0-21 | 1-9 0-15 | 1-13 0-12 | 1-16 0-9 | 1-19 0-6 | 1-21 0-4 | 1-23 0-2 | 1-24 0-1 | 1-25 0-0 | 1-25 0-0 | 1-24 0-1 | 1-23 0-2 | 1-21 0-4 | 1-19 0-6 | 1-16 0-9 | 1-13 0-12 | 1-9 0-15 | 1-4 0-21 | 1-0 0-25 |
          /// 
          /// |    10    |     9    |     8    |     7    |     6    |     5    |     4     |     3    |     2    |    1     |       =>  10 уровней -  20 уровней на 1/8 шага   => 1 шаг 8 ms
          /// | 1-25 0-0 | 1-24 0-1 | 1-23 0-2 | 1-21 0-4 | 1-19 0-6 | 1-16 0-9 | 1-13 0-12 | 1-9 0-15 | 1-4 0-21 | 1-0 0-25 |       => 250 тиков   - 500   тиков на 1/8 />-<\        <- 1 ms
          /// 
          /// 
          ///   __??    __??__??__??      +A        250 -0   250 -0   250 />   250 \>
          ///   ??__    ??__??__??__      -A        250 />   250 \>   250 -0   250 -0 
          /// 
          ///   _??_    _??__??__??_   R  +B        250 -0   250 />   250 \>   250 -0 
          ///   ?__?    ?__??__??__?   R  -B        250 \>   250 -0   250 -0   250 /> 
          /// 
          ///   ?__?    ?__??__??__?   L  +B        250 \>   250 -0   250 -0   250 /> 
          ///   _??_    _??__??__??_   L  -B        250 -0   250 />   250 \>   250 -0 
          /// 
          ///   /-\ : 250 tick - 500us
          /// 

          ///    /\      /\      /\      /\   
          /// --/  \----/  \----/  \----/  \    +A
          /// \      /\      /\      /\     
          ///  \----/  \----/  \----/  \----    -A
          /// 
          /// 
          ///    /\      /\      /\      /\   
          /// --/  \----/  \----/  \----/  \    +A
          /// \      /\      /\      /\     
          ///  \----/  \----/  \----/  \----    -A
          ///                                      Right
          ///  /\      /\      /\      /\     
          /// /  \----/  \----/  \----/  \--    +B
          ///      /\      /\      /\      /     
          /// ----/  \----/  \----/  \----/     -B
          /// 
          /// \  /----\  /----\  /----\  /--    -B
          ///  \/      \/      \/      \/     
          /// 
          ///    /\      /\      /\      /\   
          /// --/  \----/  \----/  \----/  \    +A
          /// \      /\      /\      /\     
          ///  \----/  \----/  \----/  \----    -A
          ///                                     Left
          ///      /\      /\      /\      / 
          /// ----/  \----/  \----/  \----/    +B
          ///  /\      /\      /\      /\     
          /// /  \----/  \----/  \----/  \--   -B
          /// 
          /// 
          /// ----\  /----\  /----\  /----\    -B
          ///      \/      \/      \/      \ 
          /// 
          /// 
          /// ++tick
          /// 
          /// case 0x00:
          /// {
          ///     if ( tick=1 )
          ///         gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN)
          ///         gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN)
          ///         gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN)
          ///         gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN)
          /// 
          ///     if ( tick 255) 
          ///         step++
          /// 
          ///     if ( tick=1 )
          ///         gpio_bit_set  (KEY_1_PORT, KEY_1_1_PIN)
          ///         gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN)
          ///         gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN)
          ///         gpio_bit_set  (KEY_1_PORT, KEY_1_4_PIN)
          ///     if ( tick=n )
          ///         gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN)
          ///         gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN)
          ///         gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN)
          ///         gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN)
          /// }
          /// 
          /// 
          ///         |<->| = 25 tick = 1 lvl shim                                =>  40 lvls (case?) 1 circul - 1000 ticks
          /// |<-  500 Ticks   ->| 250tick |    20 lvl shim    |10lvlshim|
          ///          __                  __                  __                  __         
          ///       _-?  ?-_            _-?  ?-_            _-?  ?-_            _-?  ?-_      
          ///    _-?        ?-_      _-?        ?-_      _-?        ?-_      _-?        ?-_   
          /// _-?              ?-__-?              ?-__-?              ?-__-?              ?-_
          /// 
          /// 
          /// 123456789112346789212345678931234567894
          ///                              __         
          ///         Right             _-?  ?-_      
          ///                        _-?        ?-_     A+
          /// _____________________-?              ?-_
          ///          __                             
          ///       _-?  ?-_                          
          ///    _-?        ?-_                         A-
          /// _-?              ?-_____________________
          ///                    __                   
          ///                 _-?  ?-_                
          ///              _-?        ?-_               B+
          /// ___________-?              ?-___________
          /// _                                      _
          ///  ?-_                                _-? 
          ///     ?-_                          _-?      B-
          ///        ?-______________________-?       
          /// 
          /// 
          ///                              __         
          ///         Left              _-?  ?-_      
          ///                        _-?        ?-_     A+
          /// _____________________-?              ?-_
          ///          __                             
          ///       _-?  ?-_                          
          ///    _-?        ?-_                         A-
          /// _-?              ?-_____________________
          /// _                                      _
          ///  ?-_                                _-? 
          ///     ?-_                          _-?      B+
          ///        ?-______________________-?       
          ///                    __                   
          ///                 _-?  ?-_                
          ///              _-?        ?-_               B-
          /// ___________-?              ?-___________
          /// 
          /// 
          /// 
            /// |     1    |     2     |     3     |     4     |     5     |     6     |     7     |     8     |     9     |    10     |    10     |     9     |     8     |     7     |     6     |     5     |     4     |     3     |     2     |     1     |
            /// | 1-0 0-25 | 1-4 0-21  | 1-9 0-15  | 1-13 0-12 | 1-16  0-9 | 1-19  0-6 | 1-21  0-4 | 1-23 0-2  | 1-24 0-1  | 1-25 0-0  | 1-25 0-0  | 1-24 0-1  | 1-23 0-2  | 1-21 0-4  | 1-19 0-6  | 1-16 0-9  | 1-13 0-12 | 1-9  0-15 |  1-4 0-21 |  1-0 0-25 |
            /// | 1     25 | 26 30 50  | 51 60 75  | 76 89 100 |101 117 125|126 147 150|151 171 175|176 198 200|201 224 225|226     250|251     275|276 299 300|301 323 325|326 346 350|351 369 375|376 391 400|401 413 425|426 435 450|451 455 475|476     500|
                                                        /// 
                                                        /// 
                                                        /// 
                                                        /// 
                                                        /// 
        ///
        /// gpio_bit_reset(KEY__PORT, KEY__1_PIN);      // A+
        /// gpio_bit_reset(KEY__PORT, KEY__2_PIN);      // A-
        /// gpio_bit_reset(KEY__PORT, KEY__3_PIN);      // B+
        /// gpio_bit_reset(KEY__PORT, KEY__4_PIN);      // B-
        /// 
        ///                              __         
        ///         Right             _-?  ?-_      
        ///                        _-?        ?-_     A+
        /// _____________________-?              ?-_
        ///          __                             
        ///       _-?  ?-_                          
        ///    _-?        ?-_                         A-
        /// _-?              ?-_____________________
        ///                    __                   
        ///                 _-?  ?-_                
        ///              _-?        ?-_               B+
        /// ___________-?              ?-___________
        /// _                                      _
        ///  ?-_                                _-? 
        ///     ?-_                          _-?      B-
        ///        ?-______________________-?       
        ///  2
        
        /// |     1    |     2     |     3     |     4     |     5     |     6     |     7     |     8     |     9     |    10     |
        /// | 1-0 0-25 | 1-4 0-21  | 1-9 0-15  | 1-13 0-12 | 1-16  0-9 | 1-19  0-6 | 1-21  0-4 | 1-23 0-2  | 1-24 0-1  | 1-25 0-0  |
        /// 
        /// |    10    |     9     |     8     |     7     |     6     |     5     |     4     |     3     |     2     |     1     |
        /// | 1-25 0-0 | 1-24 0-1  | 1-23 0-2  | 1-21 0-4  | 1-19 0-6  | 1-16 0-9  | 1-13 0-12 | 1-9  0-15 | 1-4  0-21 |  1-0 0-25 |

void Step_CLOCKWISE_1_10R(void) // 1 STEP = 1000 tick_circul  = 4 * 25 tick_circul  * 10 steps <= 1 Circul = >
{
    ++tick_circul ;
    switch (step_circul)//  0001 0101+ 0100+ 0110+ 0010+ 1010 1000 1001 
    {
    //  0 steps  A- /> | B- \>
    case  0:
    {
        if (tick_circul  == 1) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A-
            gpio_bit_set  (KEY_1_PORT, KEY_1_4_PIN);      // B-
        }
        break;
    }
    case  1:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 5) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }

        break;
    }
    case  2:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);      // A-
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);      // B-
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case  3:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);      // A-
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);      // B-
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case  4:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);      // A-
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);      // B-
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case  5:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);      // A-
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);      // B-
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case  6:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);      // A-
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);      // B-
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case  7:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);      // A-
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);      // B-
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case  8:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);      // A-
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);      // B-
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 4) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case  9:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN);      // A-
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);      // B-
        }
        break;
    }
    // 10 steps  A- \> | B+ />
    case 10:
    {
        if (tick_circul  == 1) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);      // B+ />
            gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN);      // A- \>
        }
        break;
    }
    case 11:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 5) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }

        break;
    }
    case 12:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 13:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 14:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 15:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 16:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 17:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 18:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 4) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 19:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);      // B+ />
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A- \>
        }
        break;
    }
    // 20 steps  A+ /> | B+ \>
    case 20:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_1_PIN);      // A+ />
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);      // B+ \>
        }
        break;
    }
    case 21:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 5) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }

        break;
    }
    case 22:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);    // A+
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);    // B+
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case 23:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case 24:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case 25:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case 26:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case 27:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case 28:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 4) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case 29:
    {
        if (tick_circul  == 1) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);    // A+
            gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);    // B+
        }
        break;
    }
    // 30 steps  A+ \> | B- />
    case 30:
    {
        if (tick_circul  == 1) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);      // B- />
            gpio_bit_set  (KEY_1_PORT, KEY_1_1_PIN);      // A+ \>
        }
        break;
    }
    case 31:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 5) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }

        break;
    }
    case 32:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);    // B-
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);    // A+
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 33:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 34:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 35:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 36:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 37:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 38:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 4) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 39:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_4_PIN);    // B-
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);    // A+
        }
        if(tick_circul>24){
           step_circul = 0;
           tick_circul = 0;
        }
        break;
    }
    default:
    {
        step_circul = 0;
        tick_circul = 0;
        gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        break;
    }
    }
    
    if (tick_circul  > 24) {
        ++step_circul;
        tick_circul  = 0;
    }
}

void Step_CLOCKWISE_2_10R(void) // 1 STEP = 1000 tick_circul  = 4 * 25 tick_circul  * 10 steps <= 1 Circul = >
{
    ++tick_circul;
    switch (step_circul)//  0001 0101+ 0100+ 0110+ 0010+ 1010 1000 1001 
    {
        //  0 steps  A- /> | B- \>
    case  0:
    {
        if (tick_circul == 1) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);      // A-
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);      // B-
        }
        break;
    }
    case  1:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 5) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }

        break;
    }
    case  2:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);      // A-
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);      // B-
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case  3:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);      // A-
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);      // B-
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case  4:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);      // A-
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);      // B-
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case  5:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);      // A-
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);      // B-
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case  6:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);      // A-
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);      // B-
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case  7:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);      // A-
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);      // B-
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case  8:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);      // A-
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);      // B-
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 4) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case  9:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);      // A-
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);      // B-
        }
        break;
    }
    // 10 steps  A- \> | B+ />
    case 10:
    {
        if (tick_circul == 1) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);      // B+ />
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);      // A- \>
        }
        break;
    }
    case 11:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 5) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }

        break;
    }
    case 12:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 13:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 14:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 15:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 16:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 17:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 18:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 4) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 19:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);      // B+ />
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);      // A- \>
        }
        break;
    }
    // 20 steps  A+ /> | B+ \>
    case 20:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);      // A+ />
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);      // B+ \>
        }
        break;
    }
    case 21:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 5) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }

        break;
    }
    case 22:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);    // A+
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);    // B+
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case 23:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case 24:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case 25:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case 26:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case 27:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case 28:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 4) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case 29:
    {
        if (tick_circul == 1) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);    // A+
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);    // B+
        }
        break;
    }
    // 30 steps  A+ \> | B- />
    case 30:
    {
        if (tick_circul == 1) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);      // B- />
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);      // A+ \>
        }
        break;
    }
    case 31:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 5) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }

        break;
    }
    case 32:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);    // B-
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);    // A+
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 33:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 34:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 35:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 36:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 37:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 38:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 4) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 39:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);    // B-
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);    // A+
        }
        if (tick_circul > 24) {
            step_circul = 0;
            tick_circul = 0;
        }
        break;
    }
    default:
    {
        step_circul = 0;
        tick_circul = 0;
        gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        break;
    }
    }

    if (tick_circul > 24) {
        ++step_circul;
        tick_circul = 0;
    }
}
        ///
        /// gpio_bit_reset(KEY__PORT, KEY__1_PIN);      // A+ 
        /// gpio_bit_reset(KEY__PORT, KEY__2_PIN);      // A-
        /// gpio_bit_reset(KEY__PORT, KEY__3_PIN);      // B+
        /// gpio_bit_reset(KEY__PORT, KEY__4_PIN);      // B-
        /// 
        ///                              __         
        ///         Left              _-?  ?-_      
        ///                        _-?        ?-_     A+ 1
        /// _____________________-?              ?-_
        ///          __                             
        ///       _-?  ?-_                          
        ///    _-?        ?-_                         A- 2
        /// _-?              ?-_____________________
        /// _                                      _
        ///  ?-_                                _-? 
        ///     ?-_                          _-?      B+ 3
        ///        ?-______________________-?       
        ///                    __                   
        ///                 _-?  ?-_                
        ///              _-?        ?-_               B- 4
        /// ___________-?              ?-___________
        ///  

        /// |     1    |     2     |     3     |     4     |     5     |     6     |     7     |     8     |     9     |    10     |
        /// | 1-0 0-25 | 1-4 0-21  | 1-9 0-15  | 1-13 0-12 | 1-16  0-9 | 1-19  0-6 | 1-21  0-4 | 1-23 0-2  | 1-24 0-1  | 1-25 0-0  |
        /// 
        /// |    10    |     9     |     8     |     7     |     6     |     5     |     4     |     3     |     2     |     1     |
        /// | 1-25 0-0 | 1-24 0-1  | 1-23 0-2  | 1-21 0-4  | 1-19 0-6  | 1-16 0-9  | 1-13 0-12 | 1-9  0-15 | 1-4  0-21 |  1-0 0-25 |
void Step_CLOCKWISE_1_10L(void) // 1 STEP = 1000 tick_circul  = 4 * 25 tick_circul  * 10 steps          <= 1 Circul =>
{
    ++tick_circul ;
    switch (step_circul)//  0001 0101+ 0100+ 0110+ 0010+ 1010 1000 1001 
    {
    //  0 steps  A- /> | B+ \>
    case  0:
    {
        if (tick_circul  == 1) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);      // A- />
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);      // B+ \>
        }
        break;
    }
    case  1:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 5) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }

        break;
    }
    case  2:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case  3:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN);
            gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case  4:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);  
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case  5:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case  6:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);  
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case  7:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case  8:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 4) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    case  9:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN);
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        break;
    }
    // 10 steps  A- \> | B- />
    case 10:
    {
        if (tick_circul  == 1) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);      // B- />
            gpio_bit_set  (KEY_1_PORT, KEY_1_2_PIN);      // A- \>
        }
        break;
    }
    case 11:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 5) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }

        break;
    }
    case 12:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 13:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 14:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 15:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 16:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 17:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 18:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_2_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 4) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        }
        break;
    }
    case 19:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_4_PIN);    // B-
            gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);    // A-
        }
        break;
    }
    // 20 steps  A+ /> | B- \>
    case 20:
    {
        if (tick_circul  == 1) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);      // A+ />
            gpio_bit_set  (KEY_1_PORT, KEY_1_4_PIN);      // B- \>
        }
        break;
    }
    case 21:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 5) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }

        break;
    }
    case 22:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);    // A+
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);    // B-
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case 23:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case 24:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case 25:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case 26:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case 27:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case 28:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_4_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 4) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        }
        break;
    }
    case 29:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_1_PIN); // A+
            gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN); // B- 
        }
        break;
    }
    // 30 steps  A+ \> | B- />
    case 30:
    {
        if (tick_circul  == 1) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);      // B+ />
            gpio_bit_set  (KEY_1_PORT, KEY_1_1_PIN);      // A+ \>
        }
        break;
    }
    case 31:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 5) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }

        break;
    }
    case 32:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);    // B+
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);    // A+
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 33:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 34:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 35:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 19) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 16) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 36:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 21) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 13) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 37:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 23) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 9) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 38:
    {
        if (tick_circul  == 1) {
            gpio_bit_set(KEY_1_PORT, KEY_1_3_PIN);
            gpio_bit_set(KEY_1_PORT, KEY_1_1_PIN);
        }
        if (tick_circul  == 24) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        }
        if (tick_circul  == 4) {
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        }
        break;
    }
    case 39:
    {
        if (tick_circul  == 1) {
            gpio_bit_set  (KEY_1_PORT, KEY_1_3_PIN); // B+ 
            gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN); // A+ 
        }
        if(tick_circul>24){
           step_circul=0;
           tick_circul  = 0;
        }
        break;
    }
    default:
    {
        step_circul = 0;
        tick_circul = 0;      
        gpio_bit_reset(KEY_1_PORT, KEY_1_1_PIN);
        gpio_bit_reset(KEY_1_PORT, KEY_1_2_PIN);
        gpio_bit_reset(KEY_1_PORT, KEY_1_3_PIN);
        gpio_bit_reset(KEY_1_PORT, KEY_1_4_PIN);
        break;
    }
    }

    if (tick_circul  > 24) {
        ++step_circul;
        tick_circul  = 0;
    }
}

void Step_CLOCKWISE_2_10L(void) // 1 STEP = 1000 tick_circul  = 4 * 25 tick_circul  * 10 steps          <= 1 Circul =>
{
    ++tick_circul;
    switch (step_circul)//  0001 0101+ 0100+ 0110+ 0010+ 1010 1000 1001 
    {
        //  0 steps  A- /> | B+ \>
    case  0:
    {
        if (tick_circul == 1) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);      // A- />
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);      // B+ \>
        }
        break;
    }
    case  1:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 5) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }

        break;
    }
    case  2:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case  3:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case  4:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case  5:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case  6:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case  7:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case  8:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 4) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    case  9:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        break;
    }
    // 10 steps  A- \> | B- />
    case 10:
    {
        if (tick_circul == 1) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);      // B- />
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);      // A- \>
        }
        break;
    }
    case 11:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 5) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }

        break;
    }
    case 12:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 13:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 14:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 15:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 16:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 17:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 18:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_2_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 4) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        }
        break;
    }
    case 19:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);    // B-
            gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);    // A-
        }
        break;
    }
    // 20 steps  A+ /> | B- \>
    case 20:
    {
        if (tick_circul == 1) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);      // A+ />
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);      // B- \>
        }
        break;
    }
    case 21:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 5) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }

        break;
    }
    case 22:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);    // A+
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);    // B-
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case 23:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case 24:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case 25:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case 26:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case 27:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case 28:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_4_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 4) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        }
        break;
    }
    case 29:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN); // A+
            gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN); // B- 
        }
        break;
    }
    // 30 steps  A+ \> | B- />
    case 30:
    {
        if (tick_circul == 1) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);      // B+ />
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);      // A+ \>
        }
        break;
    }
    case 31:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 5) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }

        break;
    }
    case 32:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);    // B+
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);    // A+
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 33:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 34:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 35:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 19) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 16) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 36:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 21) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 13) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 37:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 23) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 9) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 38:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN);
            gpio_bit_set(KEY_2_PORT, KEY_2_1_PIN);
        }
        if (tick_circul == 24) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        }
        if (tick_circul == 4) {
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        }
        break;
    }
    case 39:
    {
        if (tick_circul == 1) {
            gpio_bit_set(KEY_2_PORT, KEY_2_3_PIN); // B+ 
            gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN); // A+ 
        }
        if (tick_circul > 24) {
            step_circul = 0;
            tick_circul = 0;
        }
        break;
    }
    default:
    {
        step_circul = 0;
        tick_circul = 0;
        gpio_bit_reset(KEY_2_PORT, KEY_2_1_PIN);
        gpio_bit_reset(KEY_2_PORT, KEY_2_2_PIN);
        gpio_bit_reset(KEY_2_PORT, KEY_2_3_PIN);
        gpio_bit_reset(KEY_2_PORT, KEY_2_4_PIN);
        break;
    }
    }

    if (tick_circul > 24) {
        ++step_circul;
        tick_circul = 0;
    }
}




