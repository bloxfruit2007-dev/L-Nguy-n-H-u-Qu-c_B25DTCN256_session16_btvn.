#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Lap trinh C";

    printf("Chuoi da khai bao: %s\n", str);
    printf("Cac ky tu trong chuoi (cach nhau boi dau cach):\n");

    for (int i = 0; i < strlen(str); i++) {
        printf("%c", str[i]);
        if (i < strlen(str) - 1) {
            printf(" ");
        }
    }

    printf("\n");

    return 0;
}
