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
*       25-Oct-2015 : Initial
*/

/*====================================================================
INCLUDE FILES
==================================================================== */
#include "tc9560_gpio.h"
/*====================================================================
FUNCTION DEFINITION
=================================================================== */
/*
*    Function    :  tc9560_gpio0_config_output(uiData)
*    Purpose     :  To set GPIO0 register pins (GPIO0 to GPIO31) as output pins
*    Input       :  uiData (GPIO pin number from GPIO0 to GPIO31)
*    Outputs     :  None
*    Return Value:  None
*    Limitations :  None
*/
void tc9560_gpio0_config_output(uint32_t data)
{
	uint32_t config; 
	config = ~(data);
	TC9560_GPIO_INPUT_ENABLE0	&=	config;    /* config as output */
}
/* End of tc9560_gpio0_config_output */

/*
*    Function    :  tc9560_gpio0_output_data_high(uiData)
*    Purpose     :  To set GPIO0 register pins (GPIO0 to GPIO31) output value high
*    Input       :  uiData (GPIO pin number from GPIO0 to GPIO31)
*    Outputs     :  None
*    Return Value:  None
*    Limitations :  None
*/
void tc9560_gpio0_output_data_high(uint32_t data)
{
	TC9560_GPIO_OUTPUT0	|=	data;    /* drive 1 on gpio pins[31:0]  */
}
/* End of tc9560_gpio0_output_data_high */

/*
*    Function    :  tc9560_gpio0_output_data_low(uiData)
*    Purpose     :  To set GPIO0 register pins (GPIO0-GPIO31) output value low
*    Inputs      :  uiData (GPIO pin number from GPIO0 to GPIO31)
*    Outputs     :  None
*    Return Value:  None
*    Limitations :  None
*/
void tc9560_gpio0_output_data_low(uint32_t data)
{
	uint32_t low_pin; 
	low_pin = ~(data);
	TC9560_GPIO_OUTPUT0	&=	low_pin;    /* drive 1 on gpio pins[31:0]  */
}
/* End of tc9560_gpio0_output_data_low */

/*
*    Function    :  tc9560_gpio1_config_output(uiData)
*    Purpose     :  To set GPIO1 register pins (GPIO32 to GPIO36) as output
*    Inputs      :  uiData (GPIO pin number from GPIO32 to GPIO36)
*    Outputs     :  None
*    Return Value:  None
*    Limitations :  None
*/
void tc9560_gpio1_config_output(uint32_t data)
{
	uint32_t config; 
	config = ~(data);
	TC9560_GPIO_INPUT_ENABLE1	&=	config;    /* config as output */
}
/* End of tc9560_gpio1_config_output */

/*
*    Function    :  tc9560_gpio1_output_data_high(uiData)
*    Purpose     :  To set GPIO1 register pins (GPIO32 to GPIO36) output value high
*    Inputs      :  uiData (GPIO pin number from GPIO32 to GPIO36)
*    Outputs     :  None
*    Return Value:  None
*    Limitations :  None
*/
void tc9560_gpio1_output_data_high(uint32_t data)
{
	TC9560_GPIO_OUTPUT1	|=	data;    /* drive 1 on gpio pins[31:0]  */
}
/* End of tc9560_gpio1_output_data_high */

/*
*    Function    :  tc9560_gpio1_output_data_low(uiData)
*    Purpose     :  To set GPIO1 register pins (GPIO32 to GPIO36) output value low
*    Inputs      :  uiData (GPIO pin number from GPIO32 to GPIO36)
*    Outputs     :  None
*    Return Value:  None
*    Limitations :  None
*/
void tc9560_gpio1_output_data_low(uint32_t data)
{
	uint32_t low_pin; 
	low_pin = ~(data);
	TC9560_GPIO_OUTPUT1	&=	low_pin;    /* drive 0 on gpio pins[31:0]  */
}
/* End of tc9560_gpio1_output_data_low */

/*
*    Function    :  tc9560_gpio0_config_input(uiData)
*    Purpose     :  To set set GPIO0 register pins (GPIO0 to GPIO31) as input
*    Inputs      :  uiData (GPIO pin number from GPIO0 to GPIO31)
*    Outputs     :  None
*    Return Value:  None
*    Limitations :  None
*/
void tc9560_gpio0_config_input(uint32_t data)
{
	TC9560_GPIO_INPUT_ENABLE0	|=	data;    /* config as input */
}
/* End of tc9560_gpio0_config_input */

/*
*    Function    :  tc9560_gpio0_input_data(uiData)
*    Purpose     :  To read GPIO0 register pins (GPIO0 to GPIO31) input value
*    Inputs      :  uiData - pointer to store GPIO input value
*    Outputs     :  None
*    Return Value:  None
*    Limitations :  None
*/
void tc9560_gpio0_input_data(uint32_t *data)
{
	*data = TC9560_GPIO_INPUT0;    /* read values of gpio0 register(GPIO0 to GPIO331)  */
	TC9560_Ser_Printf("gpio0 = 0x%x\n",TC9560_GPIO_INPUT0);
}
/* End of tc9560_gpio0_input_data */

/*
*    Function    :  tc9560_gpio1_config_input(uiData)
*    Purpose     :  To set GPIO1 register (GPIO32 to GPIO36) pins as input
*    Inputs      :  uiData (GPIO pin number from GPIO32 to GPIO36)
*    Outputs     :  None
*    Return Value:  None
*    Limitations :  None
*/
void tc9560_gpio1_config_input(uint32_t data)
{
	TC9560_GPIO_INPUT_ENABLE1	|=	data;    /* config as input  */
}
/* End of tc9560_gpio1_config_input */

/*
*    Function    :  tc9560_gpio1_input_data(uiData)
*    Purpose     :  To read GPIO1 register pins (GPIO32 to GPIO36) output value
*    Inputs      :  uiData - pointer to store GPIO1 register value
*    Outputs     :  None
*    Return Value:  None
*    Limitations :  None
*/
void tc9560_gpio1_input_data(uint32_t *data)
{
	*data = TC9560_GPIO_INPUT1;     /* read values of gpio1 register(GPIO32 to GPIO36)  */
	TC9560_Ser_Printf("gpio1 = 0x%x\n",TC9560_GPIO_INPUT1);
}
/* End of tc9560_gpio1_input_data */
