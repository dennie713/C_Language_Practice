# include <stdio.h>

unsigned int reverseBits(unsigned int n) {
    unsigned int output = 0;
    int i, temp;
    for(i = 0; i<32; i++) {
        // 這裡的邏輯是：從 n 的最低位開始，逐位取出，然後放到 output 的對應位置上
        // 先動輸出，再動輸入
        // output <<= 1;
        // output |= (n & 1);
        // n >>= 1;

        // 先動輸入，再動輸出
        temp = (n >> i) & 1;
        output |= temp << (31 - i);
    }
    return output;
}