#include <stdint.h>

#define RCC 0x40023800
#define RCC_AHB1ENR RCC + 0x30
#define GPIOA 0x40020000 + 0x00
#define GPIOA_ODR GPIOA + 0x14
#define TIM6 0x40001000 + 0x00
#define TIM6_SR TIM6 + 0x10
#define TIM6_PSC TIM6 + 0x28
#define TIM6_ARR TIM6 + 0x2C
#define RCC_APB1ENR (RCC + 0x40)
int main(void)
{
    ((uint32_t)(RCC_AHB1ENR)) |= (1U << 0);
    ((uint32_t)(GPIOA)) |= (1U << 10);
    ((uint32_t)(RCC_APB1ENR)) |= (1U << 4);
    ((uint32_t)(TIM6)) |= (1U<<0);
    ((uint32_t)(TIM6_PSC)) = 15999;
    ((uint32_t)(TIM6_ARR)) = 1999;
    ((uint32_t)(TIM6)) |= (1U<<7);

    while(1){
    	if(((uint32_t)(TIM6_SR))&(1U << 0)){
    		((uint32_t)(GPIOA_ODR))^=(1U << 5);
    		((uint32_t)(TIM6_SR)) &= ~(1U << 0);
    	}
    }

}
