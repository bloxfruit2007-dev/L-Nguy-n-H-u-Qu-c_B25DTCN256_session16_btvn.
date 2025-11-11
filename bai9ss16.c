#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world";
    char ch;
    int i, j;
    printf("Chuoi ban dau: %s\n", str);

    printf("Nhap ky tu can xoa: ");
    scanf("%c", &ch);

    for (i = 0, j = 0; i < strlen(str); i++) {
        if (str[i] != ch && str[i] != ch + 32 && str[i] != ch - 32) { 
            str[j++] = str[i];
        }
    }
    str[j] = '\0';

    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, str);

    return 0;
}
