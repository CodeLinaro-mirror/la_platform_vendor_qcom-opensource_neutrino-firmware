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
 * Filename      : ntn_gpio.c
 * Programmer(s) : WZ
 *                 
 *********************************************************************************************************
 */
 
#include "ntn_gpio.h"

void taec_gpio0_config_output( unsigned int data)
{
	unsigned int config; 
	
	config = ~(data);
	NTN_GPIO_INPUT_ENABLE0   = config;    // config as output
}

void taec_gpio0_output_data(unsigned int data)
{
  NTN_GPIO_OUTPUT0     = data;    // drive 1 on all gpio pin[31:0]  
}


void taec_gpio1_config_output( unsigned int data)
{
	unsigned int config; 
	
	NTN_GPIO_INPUT_ENABLE1   = config;    // config as output
}

void taec_gpio1_output_data(unsigned int data)
{
  NTN_GPIO_OUTPUT1     = data;    // drive 1 on all gpio pin[31:0]  
}
