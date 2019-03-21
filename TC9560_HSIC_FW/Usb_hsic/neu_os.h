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
 *		18 July 2016 :	
 */
 
#ifndef __NEU_OS_H__
#define __NEU_OS_H__

#include "includes.h"
#include "dwc_list.h"

#ifndef LM_INTERFACE
#define LM_INTERFACE
#endif

/* KERNEL ERROR CODES*/
#define ERESTARTSYS		512
/* SYSTEM ERROR CODES*/
#define ENOMEM			12		/* Out of memory */

#ifdef	__cplusplus
extern "C" {
#endif
extern uint32_t REG_RD(uint32_t volatile * reg);
extern void REG_WR(uint32_t volatile * reg, uint32_t value);
int32_t neu_init(void);
#define GFP_KERNEL		1
/**
 * Modify bit values in a register.	 Using the
 * algorithm: (reg_contents & ~clear_mask) | set_mask.
 */
extern void DWC_MODIFY_REG32(uint32_t volatile * reg, uint32_t clear_mask, uint32_t set_mask);

#define container_of(ptr, type, member) ({ \
	const typeof( ((type *)0)->member ) \
	*__mptr = (ptr); \
	(type *)( (char *)__mptr - offsetof(type,member) );}) 

		
 struct tasklet_struct
 {
		 struct tasklet_struct * next;
		 unsigned long state;
		 void (* func)(unsigned long);
		 unsigned long data;
};
struct lm_device; 

struct device { 
				void * driver_data;
				struct device_driver * driver;


};
 
struct lm_device {
		struct device		 dev;
		uint32_t			 irq;
		uint32_t			 id;
};

/* Refered from Linux/include/linux/irqreturn.h */
/**
 * enum irqreturn
 * @IRQ_NONE			interrupt was not from this device
 * @IRQ_HANDLED			interrupt was handled by this device
 * @IRQ_WAKE_THREAD		handler requests to wake the handler thread
 */
  enum irqreturn {
		  IRQ_NONE				  = (0 << 0),
		  IRQ_HANDLED			  = (1 << 0),
		  IRQ_WAKE_THREAD		  = (1 << 1),
  };
  
  typedef enum irqreturn irqreturn_t;
  #define IRQ_RETVAL(x)	  ((x != 0) ? IRQ_HANDLED : IRQ_NONE)
 
struct list_head {
		 struct list_head * next, * prev;
};
 
enum usb_device_speed {
		 USB_SPEED_UNKNOWN = 0,					 /* enumerating */
		 USB_SPEED_LOW,							 /* usb 1.1 */
		 USB_SPEED_FULL,						 /* usb 1.1 */
		 USB_SPEED_HIGH,						 /* usb 2.0 */
		 USB_SPEED_WIRELESS,					 /* wireless (usb 2.5) */
		 USB_SPEED_SUPER						 /* usb 3.0 */
 };

#ifdef	__cplusplus
}
#endif

#endif	/* NEU_OS_H */
