#include<stdio.h>

int main(){
    int custo, total;
    printf("Please enter the number of customers:");
    scanf("%d", &custo);
    total = custo * 300;
    if (total >= 3000) {
        int dis = total * 0.8;
        printf("Total:%d\n", dis);
    }
    if (total < 3000) {
        printf("Total:%d\n", total);
    }

    return 0;
}