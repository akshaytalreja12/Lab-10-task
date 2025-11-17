#include <stdio.h>
#include <string.h>

void generateUsername(char full[]) {
    char username[100], lastName[50];
    int len = strlen(full);
    int i, j = 0, charCount = 0;
    for (i =0;i<len;i++) {
        if (full[i] != ' ')
            charCount++;
}
    username[0] = full[0];
    username[1] = '\0';
    for (i=len -1;i>=0;i--) {
        if (full[i] == ' ') {
            i++;
            break;
        }
    }
    while (i < len) {
        lastName[j++] = full[i++];
    }
    lastName[j] = '\0';
    strcat(username, lastName);
    strlwr(username);
    char countStr[10];
    sprintf(countStr, "%d", charCount);
    strcat(username, countStr);
    printf("Username: %s\n", username);
}
int main() {
    char full[100];
    printf("Enter full name: ");
    fgets(full, sizeof(full), stdin);
    full[strcspn(full, "\n")] = '\0';
    generateUsername(full);
    return 0;
}

