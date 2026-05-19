#include<stdio.h>
#include<string.h>

int main() {
    char source[5] = "test"; //有5個字元包含'\0'
    // char source[5] = {'t', 'e', 's', 't', '\0'};
    char destination[5];

    strcpy(destination, source); //複製的函示

    printf("%s\n", destination);
    return 0;
}