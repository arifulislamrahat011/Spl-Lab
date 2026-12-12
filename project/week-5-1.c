#include<stdio.h>
int main(){
    char str1[100] , str2[100];
    int i,j;
    printf("Enter your sentence:");
    scanf("%99[^\n]",str1);
    getchar();
     printf("Enter your sentence:");
    scanf("%99[^\n]",str2);
    while(str1[i] != '\0'){
        i++;
    }
    str1[i]=' ';
    i++;
    while(str2[j] != '\0'){
        str1[i]=str2[j];
        i++;
        j++;
    }
    str1[i]='\0';
    printf("Concatenated sentence:%s",str1);
    return 0;
}