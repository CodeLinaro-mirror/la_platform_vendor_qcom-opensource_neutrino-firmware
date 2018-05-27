/* ============================================================================
 * The MIT License (MIT)
 *
 * Copyright (c) 2016 Toshiba Corp.
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in
 * all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN
 * THE SOFTWARE.
 * ========================================================================= */
 
/*
 *********************************************************************************************************
 *
 * Filename      : fl_main.c
 * Programmer(s) : WZ
 *                 
 *********************************************************************************************************
 */

#include "common.h"
#include "ntn_uart.h"
#include "ntn_gpio.h"



volatile unsigned int m3Ticks = 0;


void SysTick_Handler(void)
{
	m3Ticks++;
	if (m3Ticks & 1) taec_gpio0_output_data(0x01); 
	else  taec_gpio0_output_data(0x0); 
}

void SysInit(void)
{
	int  prio, data, cnt;
	extern void CPU_IntEn();
	
	hw_reg_write32 (NTN_REG_BASE, 0x001004, 0xFFFFFF);  //NCLKCTL MACEN=1 
	hw_reg_write32 (NTN_REG_BASE, 0x001008, 0);         //NRSTCTL MACEN=0
	
	data = hw_reg_read32 (NTN_REG_BASE, 0x00100C);  
	data |= (1 << 7);
	hw_reg_write32 (NTN_REG_BASE, 0x00100C, data);  
	
	hw_reg_write32(NTN_REG_BASE, 0x008020, 0xFFFFFF80);   
	hw_reg_write32(NTN_REG_BASE, 0x008024, 0xFFC004FF);    
	hw_reg_write32(NTN_REG_BASE, 0x008028, 0xFFFFF19F);    //UART, 	
	
	taec_gpio0_config_output( (1 << 0)        /* config GPIO0 for output */
	                        ); 
		
	cnt = (187000000/1000);  /* cpu_freq/1000 for 1ms */
	CPU_REG_NVIC_ST_RELOAD = (cnt-1);
	
	/* Set SysTick handler prio.                              */
	prio = 0x00E00000;
	CPU_REG_NVIC_SHPRI3 = prio;
	
	/* Enable timer.                                          */
	CPU_REG_NVIC_ST_CTRL |= (0x00000004 | 0x00000001);
	/* Enable timer interrupt.                                */
	CPU_REG_NVIC_ST_CTRL |= 0x00000002;
	
	CPU_IntEn();
}

/*
*********************************************************************************************************
*                                                main()
*
* Description : The standard entry point for C code.  It is assumed that your code will call
*               main() once you have performed all necessary initialization.
*
* Argument(s) : none.

* Return(s)   : none.
*********************************************************************************************************
*/
int  main (void)
{
	int i;
	
	SysInit();
	uart_initialize(115200);

	NTN_Ser_Printf("\nWelcome to flash loader world:\n");
 
	NTN_SPI_flash_loader();
	
	while (1) 
	{
		i++;
	}
}


