#include <stdio.h>
#include <string.h>

int main() {
    char Fname[5][30] = {"Suman", "Aksu", "Yash", "Laksh", "Rohit"};
    char Lname[5][30] = {"Talreja", "Talreja", "Raj", "Raaj", "Kumar"};
    char Combined[5][60];
    int i;

    for (i = 0; i < 5; i++) {
        strcpy(Combined[i], Fname[i]);   
		        strcat(Combined[i], " ");        
        strcat(Combined[i], Lname[i]);   
    }

    for (i = 0; i < 5; i++) {
        printf("%s\n", Combined[i]);
    }

    return 0;
}

