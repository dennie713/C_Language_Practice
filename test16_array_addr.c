#include<stdio.h>
int main() {
    int v[5] = {1, 2, 3, 4, 5};
    int *n;
    // int *n = v會自動編譯為對陣列中第一個v[0]取址，等於n == &v[0]
    for (n = v; n != &v[5]; n++) {
        printf("%d\n", *n);
    }
    return 0;
}