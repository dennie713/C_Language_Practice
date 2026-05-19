#include<stdio.h>

int main() {
    //第一種方法
    // int int1, int2, int3, sum;
    // printf("Enter first integer: ");
    // scanf("%d", &int1);
    // printf("Enter second integer: ");
    // scanf("%d", &int2);
    // printf("Enter third integer: ");
    // scanf("%d", &int3);
    // sum = int1 + int2 + int3;
    // printf("Sum = %d\n", sum); 

    //第二種方法
    int int1, sum;
    printf("Enter first integer: ");
    scanf("%d", &int1);
    sum = int1;
    printf("Enter second integer: ");
    scanf("%d", &int1);
    sum = sum + int1;
    printf("Enter third integer: ");
    scanf("%d", &int1);
    sum = sum + int1;
    printf("Sum = %d\n", sum);

    return 0;
}