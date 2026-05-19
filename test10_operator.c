#include<stdio.h>

int main() {
    int num1, num2;
    char op;
    float ans;
    printf("Enter two numbers and operator:\n");
    scanf("%d%c%d", &num1, &op, &num2);
    switch (op) {
        case '+':
            ans = num1 + num2;
            break;
        case '-':
            ans = num1 - num2;
            break;
        case '*':
            ans = num1 * num2;
            break;
        case '/':
            (float ) num1 / num2;
            break;

    }
    printf("ans: %f\n", ans);
    return 0;
}