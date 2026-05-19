#include<stdio.h>

int main() { //參考ASCII編碼
    char ch1 = 'A' + 1; //65+1
    printf("ch1:%c\n", ch1);
    char ch2 = 'a' + 1; //97+1
    printf("ch2:%c\n", ch2);
    char ch3 = 'A' + '1'; //65+49
    printf("ch3:%c\n", ch3);
    char ch4;
    printf("enter a capital letter ch4: ");
    scanf("%c", &ch4);
    printf("ch4:%c\n", ch4);
    char ch5 = ch4 + 32; //char ch5 = ch4 + ('a'-'A');
    printf("ch4 after transfer:%c\n", ch5);

    return 0;
}