#include<stdio.h>

int main() {
    int ans = 10;
    int guess;
    printf("Input a guess number:");
    scanf("%d", &guess);
    // 方法一
    // if (guess < ans) {
    //     printf("Guess larger!\n");
    // }
    // else if (guess > ans) {
    //     printf("Guess smaller!\n");
    // }
    // else {
    //     printf("Correct!\n");
    // }
    // while (ans != guess) {
    //     printf("Input a guess number:");
    //     scanf("%d", &guess);
    //     if (guess < ans) {
    //         printf("Guess larger!\n");
    //     }
    //     else if (guess > ans) {
    //         printf("Guess smaller!\n");
    //     }
    //     else {
    //         printf("Correct!\n");
    //     }
    // }

    //方法二
    while (ans != guess) {
        if (guess < ans) {
            printf("Guess larger!\n");
        }
        else {
            printf("Guess smaller!\n");
        }
        printf("Input a guess number:");
        scanf("%d", &guess);
    }
    printf("Correct!\n");

    return 0;
}