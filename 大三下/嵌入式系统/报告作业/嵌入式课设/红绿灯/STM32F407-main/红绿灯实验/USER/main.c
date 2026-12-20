#include "sys.h"
#include "delay.h"
#include "usart.h"
#include "led.h"
#include "lcd.h"
#include "beep.h"
#include "adc.h"
#include "math.h"
#include "pwm.h"
#define DEBOUNCE_DELAY_MS 20

void TIM_SetCompare1_HAL(TIM_HandleTypeDef* htim, uint32_t Compare)
{
    __HAL_TIM_SET_COMPARE(htim, TIM_CHANNEL_1, Compare);
}

#define PI 3.1415926
void LCD_Draw_Circle_Fill(u16 x0,u16 y0,u8 r,u32 color);
void LCD_Draw_Fireman(u16 xPos, u16 yPos, u32 color);
void LCD_Fireman_Shift(u8 mode, u16 xPos, u16 yPos);
static void MX_GPIO_Init(void);
float tpad_voltage = 0.0;
uint16_t tpad_adc_value = 0;
int x = 0;
int i = 0;
int j = 0;
int sin_val[100];
int flag = 1;
u16 led0pwmval = 0;
uint8_t breath_state = 0;        // 0-???, 1-????
uint32_t breath_start_time = 0;  // ??????
uint16_t breath_phase = 0;       // ????(0-99)
uint32_t current_time1=0;
uint32_t elapsed_time;
		
int main(void)
{
    u8 lcd_id[12];
    HAL_Init();
    Stm32_Clock_Init(336,8,2,7);
    delay_init(168);
    uart_init(115200);
    MX_GPIO_Init();
    LED_Init();
    Adc_Init();
    BEEP_Init();
    LCD_Init();
    POINT_COLOR=GRAY;
    u8 type = 0;
    u8 time1 = 5;
    u8 time2 = 5;
    u8 type2 = 0;
    u8 time3 = 8;
    u8 type3 = 0;
    u8 time4 = 24;
    u8 type4 = 0;
    u8 time5 = 16;
    u8 type5 = 0;
    u16 distance = 160;
    u16 dis_past = 0;
    u16 xpos_shift = 120; 
    u16 distance_l = 170;
    u16 dis_past_l = 0;
    u16 ypos_shift = 250; 
    LCD_Fill(150,0,300,800,GRAY);
    LCD_Fill(0,325,480,475,GRAY);
    LCD_ShowString(104, 20, 300, 24, 16, "Click Key0 All Lights Turn RED");
    LCD_ShowString(140, 390, 200, 24, 24, "ChengHua Avenue");
    u8 r=25;
    u32 last_update = 0;
    u32 last_flash = 0;
    u32 last_alert = 0;
    u8 flash_state = 0;
    u32 current_time = 0;
    u8 alert_sent = 0;

		
		TIM14_PWM_Init(500-1, 84-1);  // 84M / 84 = 1MHz,1MHz / 500 = 2kHz

	  for(i = 0; i < 100; i++) {
		sin_val[i] = 50 * cos(2 * PI * i / 100) + 50;  // ??[0,100]
	  }
	  i = 0;
		
    
    while(1) 
    {
        current_time = HAL_GetTick();
			
        
        if(current_time - last_update >= 1000)
        {
            last_update = current_time;
            
            u8 time_num[10];        
            POINT_COLOR = BLACK;
            sprintf((char*)time_num,"%02d",time2);
            LCD_ShowString(277,187,200,24,24,time_num);
            LCD_ShowString(150,588,200,24,24,time_num);
            sprintf((char*)time_num,"%02d",time3);
            LCD_ShowString(150,187,200,24,24,time_num);
            LCD_ShowString(277,588,200,24,24,time_num);
            sprintf((char*)time_num,"%02d",time4);
            LCD_ShowString(48,452,200,24,24,time_num);
            LCD_ShowString(408,325,200,24,24,time_num);
            sprintf((char*)time_num,"%02d",time5);
            LCD_ShowString(48,325,200,24,24,time_num);
            LCD_ShowString(408,452,200,24,24,time_num);
            
            if (type < 4) {
                LCD_Draw_Circle_Fill(60,375,r, RED);
                LCD_Draw_Circle_Fill(60,425,r, RED);
                LCD_Draw_Circle_Fill(420,375,r, RED);
                LCD_Draw_Circle_Fill(420,425,r, RED);
            }
            
            if (type == 0) {
                LCD_Draw_Circle_Fill(252,200,r, GREEN);
                LCD_Draw_Circle_Fill(200,200,r, RED);
                LCD_Draw_Circle_Fill(200,600,r, GREEN);
                LCD_Draw_Circle_Fill(252,600,r, RED);
                if (dis_past_l <= distance_l) {
                    LCD_Fireman_Shift(2,120,ypos_shift);
                    ypos_shift += 85;
                    dis_past_l += 85;
                }
            } else if (type == 1) {
                LCD_Draw_Circle_Fill(252,200,r, YELLOW);
                LCD_Draw_Circle_Fill(200,600,r, YELLOW);
            } else if (type == 2){
                LCD_Draw_Circle_Fill(252,200,r, RED);
                LCD_Draw_Circle_Fill(200,200,r, GREEN);
                LCD_Draw_Circle_Fill(200,600,r, RED);
                LCD_Draw_Circle_Fill(252,600,r, GREEN);
            } else if (type == 3){
                LCD_Draw_Circle_Fill(200,200,r, YELLOW);
                LCD_Draw_Circle_Fill(252,600,r, YELLOW);
                dis_past  = 0;
                xpos_shift = 120;
            } else {
                LCD_Draw_Circle_Fill(252,200,r, RED);
                LCD_Draw_Circle_Fill(200,200,r, RED);
                LCD_Draw_Circle_Fill(200,600,r, RED);
                LCD_Draw_Circle_Fill(252,600,r, RED);
                if (type == 4) {
                    LCD_Draw_Circle_Fill(60,375,r, GREEN);
                    LCD_Draw_Circle_Fill(60,425,r, RED);
                    LCD_Draw_Circle_Fill(420,375,r, RED);
                    LCD_Draw_Circle_Fill(420,425,r, GREEN);
                    if (dis_past <= distance) {
                        LCD_Fireman_Shift(1,xpos_shift,250);
                        xpos_shift += 80;
                        dis_past += 80;
                    }
                } else if (type == 5) {
                    LCD_Draw_Circle_Fill(60,375,r, YELLOW);
                    LCD_Draw_Circle_Fill(420,425,r, YELLOW);
                } else if (type == 6) {
                    LCD_Draw_Circle_Fill(60,375,r, RED);
                    LCD_Draw_Circle_Fill(60,425,r, GREEN);
                    LCD_Draw_Circle_Fill(420,375,r, GREEN);
                    LCD_Draw_Circle_Fill(420,425,r, RED);
                } else {
                    LCD_Draw_Circle_Fill(60,375,r, RED);
                    LCD_Draw_Circle_Fill(60,425,r, YELLOW);
                    LCD_Draw_Circle_Fill(420,375,r, YELLOW);
                    LCD_Draw_Circle_Fill(420,425,r, RED);
                    dis_past_l = 0;
                    ypos_shift = 250;
                }
            }
            
            time1--;    
            if (time1 == 0) {    
                type = (type + 1) % 8;
                if (type == 0) {
                    time1 = 5;
                } else if (type == 1) {
                    time1 = 3;
                } else if (type == 2) {
                    time1 = 5;
                } else if (type == 3){
                    time1 = 3;
                } else if (type == 4){
                    time1 = 5;
                } else if (type == 5) {
                    time1 = 3;
                } else if (type == 6) {
                    time1 = 5;
                } else {
                    time1 = 3;
                }
            }
            
            time2--;
            if (time2 == 0) {  //
                if (type2 == 0) {
                    time2 = 3;
                } else if (type2 == 1) {
                    time2 = 24;
                } else {
                    time2 = 5;
                }
                type2 = (type2 + 1) % 3; 
            }
            
            time3--;
            if (time3 == 0) {
                if (type3 == 0) {
                    time3 = 5;
                } else if (type3 == 1) {
                    time3 = 3;
                } else {
                    time3 = 24;
                }
                type3 = (type3 + 1) % 3; 
            }
            
            time4--;
            if (time4 == 0) {
                if (type4 == 0) {
                    time4 = 5;
                } else if (type4 == 1) {
                    time4 = 3;
                } else {
                    time4 = 24;
                }
                type4 = (type4 + 1) % 3; 
            }
            
            time5--;
            if (time5 == 0) {
                if (type5 == 0) {
                    time5 = 5;
                } else if (type5 == 1) {
                    time5 = 3;
                } else {
                    time5 = 24;
                }
                type5 = (type5 + 1) % 3; 
            }
            
            tpad_adc_value = Get_Adc_Average(ADC_CHANNEL_5, 5);
            tpad_voltage = (float)tpad_adc_value * 3.3 / 4096;
            char voltage_str[20];
            sprintf(voltage_str, "hum:%.5fV", tpad_voltage);
            POINT_COLOR=BLACK;
            LCD_ShowString(320, 690, 200, 24, 24, voltage_str);
        }
        
        if(current_time - last_flash >= 100)
        {
            last_flash = current_time;
            
            if(tpad_voltage < 3.0) {
                HAL_GPIO_WritePin(GPIOF, GPIO_PIN_8, GPIO_PIN_SET);
                
                if(flash_state==0) {
                    flash_state = 1;
                }
								else if(flash_state==1){
										flash_state = 2;
								}
								else{
										flash_state = 1;
								}
								TIM_SetCompare1_HAL(&htim14,(flash_state==1) ? 0 : 500);
								HAL_GPIO_WritePin(GPIOF, GPIO_PIN_10, 
                                  (flash_state==2) ? GPIO_PIN_SET : GPIO_PIN_RESET);
            } 
            else {
                HAL_GPIO_WritePin(GPIOF, GPIO_PIN_8, GPIO_PIN_RESET);
                TIM_SetCompare1_HAL(&htim14, 0);
                HAL_GPIO_WritePin(GPIOF, GPIO_PIN_10, GPIO_PIN_SET);
                flash_state = 0;
            }
        }
        
        if(tpad_voltage < 3.0 && current_time - last_alert >= 1000 && !alert_sent)
        {
            last_alert = current_time;
            alert_sent = 1;
            
            char alert_msg[50];
            int len = snprintf(alert_msg, sizeof(alert_msg), 
                              "Alert! Voltage low: %.3fV\r\n", tpad_voltage);
            
            HAL_UART_Transmit(&UART1_Handler, (uint8_t*)alert_msg, len, HAL_MAX_DELAY);
            
            const char *recovery_msg = "Waiting for voltage to restore...\r\n";
            HAL_UART_Transmit(&UART1_Handler, (uint8_t*)recovery_msg, strlen(recovery_msg), HAL_MAX_DELAY);
        }
        else if(tpad_voltage >= 3.0 && alert_sent)
        {
            alert_sent = 0;
            const char *restored_msg = "Voltage restored to normal operation.\r\n";
            HAL_UART_Transmit(&UART1_Handler, (uint8_t*)restored_msg, strlen(restored_msg), HAL_MAX_DELAY);
        }
        
        delay_ms(5);
    } 
}



void LCD_Draw_Circle_Fill(u16 x0,u16 y0,u8 r,u32 color) {
	POINT_COLOR = color; 
	for (u8 i = 10; i <= r; i++) {
		LCD_Draw_Circle(x0,y0,i);
	}
}

void LCD_Draw_Fireman(u16 xPos, u16 yPos, u32 color){
	POINT_COLOR = color;
	u8 r = 4 * 2;
	u8 h = 16 * 2;
	u8 hArm = 5 * 2;
	u8 hFeet = 4 * 2;
	u8 w = 7 * 2;
	LCD_Draw_Circle(xPos, yPos, r);
	LCD_DrawLine(xPos, yPos + r, xPos, yPos + h);
	LCD_DrawLine(xPos, yPos + r +(h / 2), xPos - w, yPos + r +(h / 2) - hArm);
	LCD_DrawLine(xPos, yPos + r + (h / 2), xPos + w, yPos + r +(h / 2) - hArm);
	LCD_DrawLine(xPos, yPos + h, xPos - w, yPos + h + hFeet);
	LCD_DrawLine(xPos, yPos + h, xPos + w, yPos + h + hFeet);
}

void LCD_Fireman_Shift(u8 mode, u16 x, u16 y) {
	if (mode == 1) {
		LCD_Draw_Fireman(x,y,GRAY);
		LCD_Draw_Fireman(x + 80,y,BLUE);
	} else if (mode == 2) {
		LCD_Draw_Fireman(x, y, GRAY);
		LCD_Draw_Fireman(x, y + 85, BLUE);
	}
}

static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};

  __HAL_RCC_GPIOE_CLK_ENABLE();
  __HAL_RCC_GPIOC_CLK_ENABLE();
  __HAL_RCC_GPIOF_CLK_ENABLE();
  __HAL_RCC_GPIOH_CLK_ENABLE();

  GPIO_InitStruct.Pin = GPIO_PIN_4;
  GPIO_InitStruct.Mode = GPIO_MODE_IT_RISING;
  GPIO_InitStruct.Pull = GPIO_PULLUP;
  HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);
	
  GPIO_InitStruct.Pin = GPIO_PIN_2;
  GPIO_InitStruct.Mode = GPIO_MODE_IT_RISING;
  GPIO_InitStruct.Pull = GPIO_PULLUP;
  HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);

  HAL_NVIC_SetPriority(EXTI4_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(EXTI4_IRQn);
  HAL_NVIC_SetPriority(EXTI2_IRQn, -1, -1);
  HAL_NVIC_EnableIRQ(EXTI2_IRQn);
}

uint32_t last_key_time_4 = 0;
uint32_t last_key_time_2 = 0;
void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin) {
    u8 r = 25;
		u8 i = 0;
		u8 j = 0;
		uint32_t color = (GPIO_Pin == GPIO_PIN_4) ? RED : GREEN;
	  uint32_t current_time = HAL_GetTick();
    if(GPIO_Pin == GPIO_PIN_4) {
        if(current_time - last_key_time_4 < DEBOUNCE_DELAY_MS) return; 
        last_key_time_4 = current_time;
						printf("1");
						TIM_SetCompare1_HAL(&htim14,500);
            HAL_GPIO_WritePin(GPIOF, GPIO_PIN_8, GPIO_PIN_SET);
            LCD_Draw_Circle_Fill(252,200,r, color);
            LCD_Draw_Circle_Fill(200,200,r, color);
            LCD_Draw_Circle_Fill(200,600,r, color);
            LCD_Draw_Circle_Fill(252,600,r, color);
            LCD_Draw_Circle_Fill(60,375,r, color);
            LCD_Draw_Circle_Fill(60,425,r, color);
            LCD_Draw_Circle_Fill(420,375,r, color);
            LCD_Draw_Circle_Fill(420,425,r, color);
            delay_ms(1000);
						while(j<150){
									breath_phase = j;
									// ?????PWM?
									x = sin_val[breath_phase % 100];
									led0pwmval = 5 * x;
									// ??PWM???
									TIM_SetCompare1_HAL(&htim14, led0pwmval);
									j++;
									delay_ms(10);
						}
						TIM_SetCompare1_HAL(&htim14,0);
            HAL_GPIO_WritePin(GPIOF, GPIO_PIN_8, GPIO_PIN_RESET);
				}
					
				else if(GPIO_Pin == GPIO_PIN_2) {
        if(current_time - last_key_time_2 < DEBOUNCE_DELAY_MS) return; // ??
        last_key_time_2 = current_time;
           while(i<10){
            HAL_GPIO_WritePin(GPIOF, GPIO_PIN_10, GPIO_PIN_RESET); 
            HAL_GPIO_WritePin(GPIOF, GPIO_PIN_8, GPIO_PIN_SET);
            LCD_Draw_Circle_Fill(252,200,r, color);
            LCD_Draw_Circle_Fill(200,200,r, color);
            LCD_Draw_Circle_Fill(200,600,r, color);
            LCD_Draw_Circle_Fill(252,600,r, color);
            LCD_Draw_Circle_Fill(60,375,r, color);
            LCD_Draw_Circle_Fill(60,425,r, color);
            LCD_Draw_Circle_Fill(420,375,r, color);
            LCD_Draw_Circle_Fill(420,425,r, color);
            delay_ms(100);
                        i++;
                    }
            HAL_GPIO_WritePin(GPIOF, GPIO_PIN_10, GPIO_PIN_SET); 
            HAL_GPIO_WritePin(GPIOF, GPIO_PIN_8, GPIO_PIN_RESET);
					}   
}

void EXTI4_IRQHandler(void)
{
	HAL_GPIO_EXTI_IRQHandler(GPIO_PIN_4);
}

void EXTI2_IRQHandler(void)
{
	HAL_GPIO_EXTI_IRQHandler(GPIO_PIN_2);
}
