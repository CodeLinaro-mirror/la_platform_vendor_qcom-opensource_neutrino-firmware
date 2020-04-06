/* ============================================================================
 * The MIT License (MIT)
 *
 * Copyright (c) 2016 Toshiba Corp.
 * © 2018 Toshiba Electronic Devices & Storage Corporation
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

/*! History:   
 *	  18 July 2016 :  
 */

#ifndef __TC9560_DEFS_H__
#define __TC9560_DEFS_H__
#include "tc9560_common.h"

#if 1 /* for debug purpose */
#define TC9560_M3_DBG_CNT_START         0x7f000  // Debugging count SRAM area start address
	/* TC9560_M3_DBG_CNT_START + 4*0:   DMA TX0
	 *   .........................
	 * TC9560_M3_DBG_CNT_START + 4*4:   DMA TX4
	 * TC9560_M3_DBG_CNT_START + 4*5:   MAC LPI/PWR/EVENT
	 * TC9560_M3_DBG_CNT_START + 4*6:   DMA RX0
	 *   .........................
	 * TC9560_M3_DBG_CNT_START + 4*11:  DMA RX5
	 * TC9560_M3_DBG_CNT_START + 4*12:  Reserved
	 * TC9560_M3_DBG_CNT_START + 4*13:  Reserved
	 * TC9560_M3_DBG_CNT_START + 4*14:  Reserved
	 * TC9560_M3_DBG_CNT_START + 4*15:  MS count
	 */
#endif


/**
 * \brief
 *  Type defines
 */
extern void (* global_isr_table[])(void);
extern void OS_CPU_IntHandler (void);
extern void OS_CPU_SysTickHandler (void);
extern void OS_CPU_PendSVHandler(void);
extern void generic_isr(void);
extern void NMI_isr(void);
extern void HardFault_isr(void);
extern void MemManage_isr(void);
extern void BusFault_isr(void);
extern void UsageFault_isr(void);
extern void SVC_isr(void);
extern void DebugMon_isr(void);
extern void PendSV_isr(void);
extern void SysTick_isr(void);
#endif
/************************************** EOF *********************************/
