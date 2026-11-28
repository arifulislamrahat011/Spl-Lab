#include <stdio.h>
int main() {
    char str[100];
    int count = 0;
    printf("Enter your sentence:");
    scanf("%99[^\n]", str);
    while (str[count] != '\0') {
        count++;
    }
    printf("Result:%d", count);
    return 0;
}