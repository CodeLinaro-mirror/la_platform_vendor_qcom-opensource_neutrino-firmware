#!/usr/bin/env python
# This script is compatible with Python 3.5.1
import binascii

def bin_string_to_bin_value(input):
   highest_order = len(input) - 1
   result = 0
   for bit in input:
      result = result + int(bit) * pow(2,highest_order)
      highest_order = highest_order - 1
   return bin(result)

def hex_string_to_bin_string(input):
   lookup = {"0" : "0000", "1" : "0001", "2" : "0010", "3" : "0011", "4" : "0100", "5" : "0101", "6" : "0110", "7" : "0111", "8" : "1000", "9" : "1001", "A" : "1010", "B" : "1011", "C" : "1100", "D" : "1101", "E" : "1110", "F" : "1111"}
   result = ""
   for byte in input:
      result =  result + lookup[byte]
   return result
def hex_string_to_hex_value(input):
   bin_string = hex_string_to_bin_string(input)
   bin_value = bin_string_to_bin_value(bin_string)
   return hex(int(bin_value, 2))

def padded_hex(i, l):
    given_int = i
    given_len = l

    hex_result = hex(given_int)[2:] # remove '0x' from beginning of str
    num_hex_chars = len(hex_result)
    extra_zeros = '0' * (given_len - num_hex_chars) # may not get used..

    return ('0x' + hex_result if num_hex_chars == given_len else
            '?' * given_len if num_hex_chars > given_len else
            '0x' + extra_zeros + hex_result if num_hex_chars < given_len else
            None)

fb = open('hsic_fw.bin', 'rb')
fh = open('fw.h', 'w')

fh.write('/* fw.h */\n')
fh.write('/* =============================================================================   	\n')
fh.write(' *   The MIT License (MIT)                                                         	\n')
fh.write(' *                                                                                 	\n')
fh.write(' *   Copyright (c) 2016 Toshiba Corp.							\n')
fh.write(' *											\n')
fh.write(' *   Permission is hereby granted, free of charge, to any person obtaining a copy  	\n')
fh.write(' *   of this software and associated documentation files (the "Software"), to deal 	\n')
fh.write(' *   in the Software without restriction, including without limitation the rights  	\n')
fh.write(' *   to use, copy, modify, merge, publish, distribute, sublicense, and/or sell     	\n')
fh.write(' *   copies of the Software, and to permit persons to whom the Software is		\n')
fh.write(' *   furnished to do so, subject to the following conditions:				\n')
fh.write(' *                                							\n')
fh.write(' *   The above copyright notice and this permission notice shall be included in    	\n')
fh.write(' *   all copies or substantial portions of the Software.                           	\n')
fh.write(' *                                                                              	\n')
fh.write(' *   THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR    	\n')
fh.write(' *   IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,      	\n')
fh.write(' *   FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE   	\n')
fh.write(' *   AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER        	\n')
fh.write(' *   LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, 	\n')
fh.write(' *   OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN     	\n')
fh.write(' *   THE SOFTWARE.                                                 			\n')
fh.write(' * ========================================================================== */   	\n')
fh.write('\n') 

fh.write('#define HAVE_FW_VERSION\n') 
fh.write('#ifdef  HAVE_FW_VERSION\n') 
fh.write('unsigned char fw_ver[] = "V01_00020160412";\n')
fh.write('unsigned char fw_name[] = "fw.h";\n')
fh.write('#endif\n')

fh.write('\n') 
fh.write('unsigned char fw_data[] = {\n')

i = 0
fh.write('    ')
while True:
    byte = fb.read(1)
    if not byte:
        print('File converted !!')
        break
    else:
        i += 1
        bin_value = bin_string_to_bin_value(byte)
        fh.write(padded_hex(int(bin_value, 2), 2))
        if(i == 16):
            fh.write(',\n    ')
        else:
            fh.write(', ')
        if(i == 16):
            i = 0

fh.write('\n') 
fh.write('};\n')

fb.close()
fh.close()






