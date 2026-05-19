#include<stdio.h>

int main() {
    int ans = 10;
    int guess;
    do {
        printf("Input a guess number:");
        scanf("%d", &guess);
        if (guess < ans) {
            printf("Guess larger!\n");
        }
        else {
            printf("Guess smaller!\n");
        }

    } while (ans != guess);
    printf("Correct!\n");

    return 0;
}