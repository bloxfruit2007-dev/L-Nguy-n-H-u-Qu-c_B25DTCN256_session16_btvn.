#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "bcdac";
    int i, j;
    int len = strlen(str);
    int count;

    printf("Chuoi da khai bao: %s\n\n", str);

    for (i = 0; i < len; i++) {
        count = 1;

        if (str[i] == '\0')
            continue;

        for (j = i + 1; j < len; j++) {
            if (str[i] == str[j]) {
                count++;
                str[j] = '\0';
            }
        }

        printf("%c: %d\n", str[i], count);
    }

    return 0;
}
