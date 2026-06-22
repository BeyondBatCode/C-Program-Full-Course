#include <stdio.h>
#include <stdint.h>

#define BUTTON_PIN  0
#define LED_PIN     1

// Simulated GPIO registers
uint8_t GPIO_INPUT = 0;
uint8_t GPIO_OUTPUT = 0;

// Function prototypes
void GPIO_Init(void);
uint8_t Read_Button(void);
void Toggle_LED(void);
void Delay_ms(uint32_t ms);

int main(void)
{
    GPIO_Init();

    while(1)
    {
        if(Read_Button())
        {
            // Debounce delay
            Delay_ms(20);

            // Verify button is still pressed
            if(Read_Button())
            {
                Toggle_LED();

                // Wait until button is released
                while(Read_Button());
            }
        }
    }

    return 0;
}

void GPIO_Init(void)
{
    // Configure GPIO directions
    // BUTTON_PIN -> INPUT
    // LED_PIN -> OUTPUT

    GPIO_OUTPUT &= ~(1 << LED_PIN);
}

uint8_t Read_Button(void)
{
    return (GPIO_INPUT & (1 << BUTTON_PIN));
}

void Toggle_LED(void)
{
    GPIO_OUTPUT ^= (1 << LED_PIN);
}

void Delay_ms(uint32_t ms)
{
    volatile uint32_t i, j;

    for(i = 0; i < ms; i++)
    {
        for(j = 0; j < 1000; j++)
        {
            // Software delay
        }
    }
}