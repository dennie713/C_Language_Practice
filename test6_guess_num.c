#include<stdio.h>

int main() {
    int ans = 10;
    int guess;
    printf("Input a guess number:");
    scanf("%d", &guess);
    if (guess < ans) {
        printf("Guess larger!\n");
    }
    if (guess > ans) {
        printf("Guess smaller!\n");
    }
    if (guess == ans) {
        printf("Correct!\n");
    }

    return 0;
}