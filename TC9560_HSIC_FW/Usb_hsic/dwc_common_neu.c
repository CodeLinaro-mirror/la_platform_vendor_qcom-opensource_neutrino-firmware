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
 *      18 July 2016 : 
 */

#include "dwc_os.h"
#include "dwc_otg_dbg.h"

void *DWC_MEMSET(void * const dest,const uint8_t byte,const uint32_t size)		
{
	return memset(dest,(int32_t) byte, size);									
}

void *DWC_MEMCPY(void *const dest,const void *const src,const  uint32_t size)
{
	return memcpy(dest, src, size);
}

void *DWC_MEMMOVE(void *const dest,const void *const src,const  uint32_t size)
{
	return memmove(dest, src, size);
}

int32_t DWC_MEMCMP(const void *const m1,const void *const m2,const  uint32_t size)
{
	return memcmp(m1, m2, size);
}

int32_t DWC_STRNCMP(const void *const s1,const void *const s2,const uint32_t size)
{
	return strncmp(s1, s2, size);
}

int32_t DWC_STRCMP(const void *const s1,const void *const s2)
{
	return strcmp(s1, s2);
}

uint32_t DWC_STRLEN(const char_t *const str)												
{
	return strlen(str);
}

char_t *DWC_STRCPY(char_t *const to,const char_t *from)
{
	return strcpy(to, from);
}


int32_t DWC_VSNPRINTF(char_t *str, int32_t size, char_t *format, va_list args)
{
	return vsnprintf(str, size, format, args);
}


void *__DWC_ALLOC(void const *mem_ctx, uint32_t size)
{
	void *buf = malloc((size_t)size);
	DBG_USB_Print(DBG_USB,"Malloc : A=%05x S=%d\r\n", buf, size);
	if (!buf) {
		buf=NULL;
		DBG_Warn_Print("__DWC_ALLOC error\r\n");
	}
	(void)mem_ctx;
	return buf;
}

void __DWC_FREE(void const *mem_ctx, void *addr)
{
	DBG_USB_Print(DBG_USB,"Free : A=%05x\r\n", addr);
	  free((void *)addr);
	  (void)mem_ctx;
}

/* Register Acess */

void DWC_MODIFY_REG32(volatile uint32_t *const reg, uint32_t const clear_mask, uint32_t const set_mask)		
{
	*reg = ((*(reg)) & ~clear_mask) | set_mask;
}

/* Timing */

void udelay(uint32_t usecs)
{
	while(usecs != 0)
	{
		usecs--;
	}		
}

void DWC_UDELAY(uint32_t const usecs)
{
	udelay(usecs);
}

void DWC_MDELAY(uint32_t const msecs)
{
	udelay(msecs * 1000);
}

void DWC_MSLEEP(uint32_t const msecs)
{
	udelay(msecs * 1000);
}
