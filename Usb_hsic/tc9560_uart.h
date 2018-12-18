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
 
/*
 *********************************************************************************************************
 *
 * Filename      : nt_uart.h
 * Programmer(s) : WZ
 *                 
 *********************************************************************************************************
 */
#ifndef __UART_H__
#define __UART_H__

#include "includes.h"
#include "usb.h"

#define UART_TIME_OUT 				1000 	// 1 second time out
#define UART_BASE					0x40007000

/* UART Registers Offset */
#define UART_DR						0x00
#define UART_RSR					0x04
#define UART_ECR					0x04
#define UART_FR						0x18
#define UART_IBRD					0x24
#define UART_FBRD					0x28
#define UART_LCRH					0x2c
#define UART_CR						0x30
#define UART_IMSC					0x38
#define UART_MIS					0x40
#define UART_ICR					0x44

/* Flag register */
#define FR_RXFE						0x10	/* Receive FIFO empty */
#define FR_TXFF						0x20	/* Transmit FIFO full */

/* Masked interrupt status register */
#define MIS_RX						0x10	/* Receive interrupt */
#define MIS_TX						0x20	/* Transmit interrupt */
#define MIS_RT        				0x40

/* Interrupt clear register */
#define ICR_RX						0x10	/* Clear receive interrupt */
#define ICR_TX						0x20	/* Clear transmit interrupt */
#define ICR_RT						0x40	/* Clear receive timeout interrupt */

/* Line control register (High) */
#define LCRH_WLEN8					0x60	/* 8 bits */
#define LCRH_FEN					0x10	/* Enable FIFO */

/* Control register */
#define CR_UARTEN					0x0001	/* UART enable */
#define CR_TXE						0x0100	/* Transmit enable */
#define CR_RXE						0x0200	/* Receive enable */
#define CR_LBE      				0x0080  /* Loopback enable for test!!!!!!!!!!!!!! */

/* Interrupt mask set/clear register */
#define IMSC_RX						0x10	/* Receive interrupt mask */
#define IMSC_TX						0x20	/* Transmit interrupt mask */
#define IMSC_RT						0x40	/* Receive timeout mask */

#define RX_FIFO_SIZE				64

/* Private define ------------------------------------------------------------*/
#define BUFFER_SIZE 				16U
#define SET    						0x01U           /* flag is set */
#define CLEAR  						0x00U           /* flag is cleared */
//#define UART_NO     				0x00U           /* Send finish NG */
//#define YES    					0x01U           /* Send finish OK */

/* external variables --------------------------------------------------------*/
extern char_t gSIOTxBuffer[];
extern uint8_t gSIORdIndex;
extern uint8_t gSIOWrIndex;
extern uint8_t fSIO_INT;
//extern unsigned char fSIOTxOK;

/* Exported functions ------------------------------------------------------- */
uint8_t send_char(uint8_t ch);
void uart_initialize(uint32_t baudrate);
void uart_send_data(uint8_t const * data, uint32_t count);
int32_t  uart_get_data (uint8_t * data, uint32_t count);
void  TC9560_Ser_Printf (char_t * format, ...);
#endif 
