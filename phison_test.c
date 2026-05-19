a. write a function to get bit18 value of an unsigned integer data and return 0 or 1.
b. write a function to set bit18 value of an unsigned integer data.
c. write a function to clear bit18 value of an unsigned integer data.
d. write a function to inverse bit18 value of an unsigned integer data.

#include <stdio.h>
#include <stdlib.h>

a.
int get18bit(unsigned v) {
    int temp = (v >> 18) & 1;
    return temp;
}

b.
unsigned set18bit(unsigned v) {
    v = v | (1 << 18);
    return v;
}

c.
unsigned clear18bit(unsigned v) {
    v = v & ~(1 << 18);
    return v;
}

d.
unsigned inverse18bit(unsigned v) {
    v = v ^ (1 << 18);
    return v;
}

//
a. write a function to get bit18 value of an unsigned short data and return 0 or 1.
b. write a function to set bit18 value of an unsigned short data.
c. write a function to clear bit18 value of an unsigned short data.
d. write a function to inverse bit18 value of an unsigned short data.

a.

//
2.                                    
struct my_struct
{
unsigned int a;
unsigned int b;
unsigned char c;
unsigned char d:1;
unsigned char e:7;
unsigned int g;
};
struct my_struct s_var;
What is the value of sizeof(s_var) ?
note: under 32BIT CPU envirement
// int之所以為4bytes是因為32bit/8bit=4byte

//
// Little-Endian
1. 0XEFCDAB89
2. 0X67452302
// Big-Endian
1. 0X01234568
2. 0X89ABCDEF