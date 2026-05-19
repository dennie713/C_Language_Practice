#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main() {
    srand(time(0));
    int counter[6] = {0}; //只要設定第一個數值為0即可，其他會未設置會自動設為0
    int i, j;
    int total_count = 0;
    for (i=1; i<=6000; ++i) {
        int dice = rand() % 6 + 1; //因為骰子點數從1開始
        // 方法一
        // switch (dice) {
        //     case 1: counter[0]++;
        //     break;
        //     case 2: counter[1]++;
        //     break;
        //     case 3: counter[2]++;
        //     break;
        //     case 4: counter[3]++;
        //     break;
        //     case 5: counter[4]++;
        //     break;
        //     case 6: counter[5]++;
        //     break;
        // }

        //方法二 
        //因為每一次都會對應到一個dice，剛好也是每一個for迴圈執行時
        // for (j=1; j <= 6; ++j) { 
        //     if (dice == j) {
        //         counter[j-1]++; //j其實可以簡化為dice
        //     }
        // }

        //方法三
        counter[dice - 1]++; 
    }
    for (j=1; j<=6; ++j) {
        printf("%d: %d\n", j, counter[j-1]);
        total_count = counter[j-1] + total_count;
    }
    // printf("1: %d\n", counter[0]);
    // printf("2: %d\n", counter[1]);
    // printf("3: %d\n", counter[2]);
    // printf("4: %d\n", counter[3]);
    // printf("5: %d\n", counter[4]);
    // printf("6: %d\n", counter[5]);
    printf("total count: %d\n", total_count);

    return 0;
}