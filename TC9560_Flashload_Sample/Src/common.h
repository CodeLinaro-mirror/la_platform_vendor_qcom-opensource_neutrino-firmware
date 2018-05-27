#ifndef _COMMON_H__
#define _COMMON_H__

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
 * Filename      : common.h
 * Programmer(s) : WZ
 *                 
 *********************************************************************************************************
 */
 
#define NTN_REG_BASE            		0x40000000


#define  CPU_REG_NVIC_NVIC          	(*((int *)(0xE000E004)))             /* Int Ctrl'er Type Reg.                */
#define  CPU_REG_NVIC_ST_CTRL       	(*((int *)(0xE000E010)))             /* SysTick Ctrl & Status Reg.           */
#define  CPU_REG_NVIC_ST_RELOAD     	(*((int *)(0xE000E014)))             /* SysTick Reload      Value Reg.       */
#define  CPU_REG_NVIC_ST_CURRENT    	(*((int *)(0xE000E018)))             /* SysTick Current     Value Reg.       */
#define  CPU_REG_NVIC_ST_CAL        	(*((int *)(0xE000E01C)))             /* SysTick Calibration Value Reg.       */
#define  CPU_REG_NVIC_SHPRI3        	(*((int *)(0xE000ED20)))             /* System Handlers 12 to 15 Prio.       */
#define  CPU_REG_NVIC_VTOR           	(*((int *)(0xE000ED08)))             /* Vect Tbl Offset Reg.                 */

extern volatile unsigned int m3Ticks;

static void hw_reg_write32 (unsigned int addr_base, unsigned int offset, unsigned int val)
{
	volatile unsigned int *addr = (volatile unsigned int *)(unsigned int *)(addr_base + offset);
	*addr = val;
}
static unsigned int hw_reg_read32 (unsigned int addr_base, unsigned int offset)
{
	volatile unsigned int *addr = (volatile unsigned int *)(unsigned int *)(addr_base + offset);
	return (*addr);
}

void NTN_SPI_init(void);
unsigned int NTN_SPI_read_mfid(void);
unsigned int NTN_SPI_read_status(void);
void NTN_SPI_fast_read(unsigned int phy_addr, unsigned int *data);
int NTN_SPI_prog_page(unsigned int phy_addr, unsigned char *data);
int NTN_SPI_erase_sector(unsigned int phy_addr);
int NTN_SPI_erase_32k_block(unsigned int phy_addr);
int NTN_SPI_erase_64k_block(unsigned int phy_addr);
int NTN_SPI_erase_chip(void);

int NTN_SPI_flash_loader (void);

			
#endif //_COMMON_H__

