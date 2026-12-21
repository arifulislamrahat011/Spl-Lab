#include <stdio.h>

int main() {
    char str2[100];
    char str3[100];
    printf("str2:\n");
    fgets(str2, sizeof(str2), stdin);
    printf("str3:\n");
    fgets(str3, sizeof(str3), stdin);
    int i = 0, count = 0;
    while (str2[i] != '\0' && str3[i] != '\n') {
        if (strlen(str2) == strlen(str3)) {
            if ((str2[i] + 32 || str2[i] - 32) ==
                (str3[i] + 32 || str3[i] - 32)) {
                count++;
                break;
            }
        }
        i++;
    }
    if (count == 1) {
        printf("same");
    } else {
        printf("not same");
    }

    return 0;
}
