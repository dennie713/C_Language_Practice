#include<stdio.h>

void swap(int *, int *); //宣告函式

int main() {
    int a = 3, b = 5;
    swap(&a, &b);
    printf("a: %d\n", a);
    printf("b: %d\n", b);
    return 0;
}

void sort(int *a, int *b) { //直接用int a, b的話，只會對複製的值做交換
    if (*a > *b) { //對指標取址
        swap(&*a, &*b);
    }
}

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}