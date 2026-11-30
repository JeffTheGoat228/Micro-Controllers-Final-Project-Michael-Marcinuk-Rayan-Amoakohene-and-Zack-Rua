/*
 * mc_stm32.h
 *
 *  Created on: Nov 3, 2026
 *      Author: Zack
 */

#ifndef RUAHEADDER_H_
#define RUAHEADDER_H_

#define DELAY 300000
#define DELAYF 150000
#define RCC_ADDR 0x40023800
#define RCC_AHB1_EN_OFFSET 0x30
#define GPIOD 0x40020C00
#define GPIOA 0x40020000
#define GPIOC 0x40020800
#define GPIOE 0x40021000
#define OUT_OFFSET 0x14  //output data register
#define IN_OFFSET 0x10 // input data register
#define MODE_OFFSET 0x00
#define GPIO_PUPD_OFFSET 0x0C

#endif /* RUAHEADDER_H_ */
