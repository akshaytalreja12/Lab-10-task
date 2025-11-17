#include <stdio.h>
#include <string.h>

int main() {
    char name[5][30] = {"Suman", "Aksu", "Yash", "Laksh", "Rohit"};
    char temp[30];
    int i, j;
    for (i = 0; i <4; i++) {
        for (j = 0;j<4-i; j++) {
            if (strcmp(name[j], name[j + 1]) > 0) {
            strcpy(temp,name[j]);
            strcpy(name[j],name[j + 1]);
            strcpy(name[j + 1],temp);
            }
        }
    }

    printf("Names in alphabetical order:\n");
    for (i = 0; i < 5; i++) {
        puts(name[i]);
    }

    return 0;
}

