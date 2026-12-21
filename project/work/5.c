#include <stdio.h>

int main() {
  char str[1000];
  int count=0;
  printf("str:");
  fgets(str,sizeof(str),stdin);
  for(int i=0;str[i]!='\0';i++){
   
    for(int j=0;str[j]!='\n';j++){
        if(str[i]==str[j]){
           
            count++;
        }
       printf("%c=%d",str[i],count);
    }
     //printf("%c=%d",str[i],count);
    }
    return 0;
  } 


