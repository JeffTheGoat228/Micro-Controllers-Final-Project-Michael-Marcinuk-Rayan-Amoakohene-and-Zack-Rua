/*
 * mc_stm32.h
 *
 *  Created on: Nov 3, 2026
 *      Author: Zack
 */

#ifndef HEADDER_H_
#define HEADDER_H_

#define DELAY 300000
#define DELAYF 150000
#define RCC_ADDR 0x40023800
#define RCC_AHB1_EN_OFFSET 0x30
#define GPIOA 0x40020000
#define GPIOB					0x40020400
#define GPIOC					0x40020800
#define GPIOD 0x40020C00
#define GPIOE 0x40021000
#define GPIOF					0x40021400
#define GPIOG					0x40021800
#define GPIOH					0x40021C00
#define GPIOI					0x4002200
#define OUT_OFFSET 0x14  //output data register
#define IN_OFFSET 0x10 // input data register
#define MODE_OFFSET 0x00
#define GPIO_PUPD_OFFSET 0x0C
#define PUPD_OFFSET 			0x0C
//Defining SevenSeg LEDs for each display, can be edited as needed to fit what pins are being used
#define ledA1  GPIOE,GPIO_PIN_8
#define ledB1  GPIOE,GPIO_PIN_9
#define ledC1  GPIOE,GPIO_PIN_10
#define ledD1  GPIOE,GPIO_PIN_11
#define ledE1  GPIOE,GPIO_PIN_12
#define ledF1  GPIOE,GPIO_PIN_13
#define ledG1  GPIOE,GPIO_PIN_14
#define ledDP  GPIOB,GPIO_PIN_0

#define ledA2  GPIOD,GPIO_PIN_8
#define ledB2  GPIOD,GPIO_PIN_9
#define ledC2  GPIOD,GPIO_PIN_10
#define ledD2  GPIOD,GPIO_PIN_11
#define ledE2  GPIOB,GPIO_PIN_13
#define ledF2  GPIOB,GPIO_PIN_14
#define ledG2  GPIOB,GPIO_PIN_15

typedef struct {
	uint32_t  GPIOA_EN			: 1;
	uint32_t  GPIOB_EN			: 1;
	uint32_t  GPIOC_EN			: 1;
	uint32_t  GPIOD_EN			: 1;
	uint32_t  GPIOE_EN			: 1;
	uint32_t  GPIOF_EN			: 1;
	uint32_t  GPIOG_EN			: 1;
	uint32_t  GPIOH_EN			: 1;
	uint32_t  GPIOI_EN			: 1;
	uint32_t  reserve1			: 3;
	uint32_t  CRC_EN			: 1;
	uint32_t  temp_reserve		: 19;

} RCC_AHB1_t;


typedef struct {
	uint32_t MODER0				: 2;
	uint32_t MODER1				: 2;
	uint32_t MODER2				: 2;
	uint32_t MODER3				: 2;
	uint32_t MODER4				: 2;
	uint32_t MODER5				: 2;
	uint32_t MODER6				: 2;
	uint32_t MODER7				: 2;
	uint32_t MODER8				: 2;
	uint32_t MODER9				: 2;
	uint32_t MODER10			: 2;
	uint32_t MODER11			: 2;
	uint32_t MODER12			: 2;
	uint32_t MODER13			: 2;
	uint32_t MODER14			: 2;
	uint32_t MODER15			: 2;

} GPIOx_MODER_t;

typedef struct {
	uint32_t ODR0				: 1;
	uint32_t ODR1				: 1;
	uint32_t ODR2				: 1;
	uint32_t ODR3				: 1;
	uint32_t ODR4				: 1;
	uint32_t ODR5				: 1;
	uint32_t ODR6				: 1;
	uint32_t ODR7				: 1;
	uint32_t ODR8				: 1;
	uint32_t ODR9				: 1;
	uint32_t ODR10				: 1;
	uint32_t ODR11				: 1;
	uint32_t ODR12				: 1;
	uint32_t ODR13				: 1;
	uint32_t ODR14				: 1;
	uint32_t ODR15				: 1;
	uint32_t reserve 			: 16;

} GPIOx_ODR_t;

typedef struct {
	uint32_t IDR0				: 1;
	uint32_t IDR1				: 1;
	uint32_t IDR2				: 1;
	uint32_t IDR3				: 1;
	uint32_t IDR4				: 1;
	uint32_t IDR5				: 1;
	uint32_t IDR6				: 1;
	uint32_t IDR7				: 1;
	uint32_t IDR8				: 1;
	uint32_t IDR9				: 1;
	uint32_t IDR10				: 1;
	uint32_t IDR11				: 1;
	uint32_t IDR12				: 1;
	uint32_t IDR13				: 1;
	uint32_t IDR14				: 1;
	uint32_t IDR15				: 1;
	uint32_t reserve 			: 16;
}GPIOx_IDR_t;
typedef struct {
	uint32_t PUPD0				: 2;
	uint32_t PUPD1				: 2;
	uint32_t PUPD2				: 2;
	uint32_t PUPD3				: 2;
	uint32_t PUPD4				: 2;
	uint32_t PUPD5				: 2;
	uint32_t PUPD6				: 2;
	uint32_t PUPD7				: 2;
	uint32_t PUPD8				: 2;
	uint32_t PUPD9				: 2;
	uint32_t PUPD10				: 2;
	uint32_t PUPD11				: 2;
	uint32_t PUPD12				: 2;
	uint32_t PUPD13				: 2;
	uint32_t PUPD14				: 2;
	uint32_t PUPD15				: 2;

}GPIOx_PUPD_t;
#endif /* HEADDER_H_ */
