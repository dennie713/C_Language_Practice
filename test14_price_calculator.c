#include<stdio.h>

int main() {
    int prices[5] = {90, 75, 83, 89, 71};
    int total = 0, id, i;
    printf("Enter stuff number: " );
    // printf("輸入編號,結算則輸入0:") ;
    // 方法一
    // do {
    //     scanf("%d", &id);
    //     //
    //     // switch (id) {
    //     //     // case 1: total += 90; break;
    //     //     // case 2: total += 75; break;
    //     //     // case 3: total += 83; break;
    //     //     // case 4: total += 89; break;
    //     //     // case 5: total += 71; break;
    //     //     //上面可以改寫為
    //     //     case 1: total += prices[0]; break;
    //     //     case 2: total += prices[1]; break;
    //     //     case 3: total += prices[2]; break;
    //     //     case 4: total += prices[3]; break;
    //     //     case 5: total += prices[4]; break;
    //     // }

    //     // 可以把switch改寫為
    //     // for (i = 1; i <= 5; i++) {
    //     //     if (id == i) {
    //     //         total += prices[id-1];
    //     //     }
    //     // }

    //     //又可以改寫為
    //     if (id != 0){
    //         total += prices[id-1];
    //     }
    // } while (id != 0);
    // printf("sizeof %d", sizeof(prices)/sizeof(prices[0]));
    //方法二
    while (1) {
        scanf("%d", &id);
        if (id == 0) {
            break;
        }
        if (id >= 1 && id <= sizeof(prices)/sizeof(prices[0])) {
            total += prices[id-1];
        } else {
            printf("Stuff is not in list\n");
        }
    }
    printf("Total: %d\n", total);
    return 0;
}