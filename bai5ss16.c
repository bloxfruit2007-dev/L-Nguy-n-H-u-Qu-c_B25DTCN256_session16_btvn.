#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world";
    int count = 0;
    int inWord = 0; 

    printf("Chuoi da khai bao: %s\n", str);

    for (int i = 0; i < strlen(str); i++) {
        if (str[i] != ' ' && inWord == 0) {
            inWord = 1;
            count++;
        } else if (str[i] == ' ') {
            inWord = 0;
        }
    }

    printf("So tu trong chuoi la: %d\n", count);

    return 0;
}
