#include <stdio.h>

int main() {
   char str[100];
   int count[26]={0};
   int i, main;
   printf("Enter your word:");
   scanf("%s", str);
   for(i=0;str[i]!='\0';i++){
    main=str[i]-'a,A';
    count[main]++;
   }
   for(i=0;i<26;i++){
    if(count[i]>0){
        printf("%c=%d ",i-'a',count[i]);
    }
   }

    return 0;
}
