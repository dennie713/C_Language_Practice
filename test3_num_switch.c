#include<stdio.h>

int main() {
    int int1, int2;
    printf("Enter first integer: ");
    scanf("%d", &int1);
    printf("Enter second integer: ");
    scanf("%d", &int2);

    //備份數字
    int temp = int1;
    int1 = int2;
    int2 = temp;
    //不備份
    int1 = int1 + int2;
    int2 = int1 - int2;
    int1 = int1 - int2;

    printf("int1: %d\n", int1);
    printf("int2: %d\n", int2);
    return 0;
}