#include <stdio.h>

int main() {
  int n;
  printf("emter how many number you can check: ");
  scanf("%d",&n);
  int a[n];
  printf("enter number: ");
  for (int i=0;i<n;i++){
    scanf("%d",&a[i]);
  }
  for(int i=0;i<n;i++){
  if(a[i]%3==0)
{
    a[i]=-1;
}
 printf(" %d",a[i]);
  }
  printf("\n");
  int temp;
  
  for(int i=0,j=n-1;i<j;i++,j--){
    temp=a[i];
    a[i]=a[j];
    a[j]=temp;
  }
  for(int i=0;i<n;i++){
    printf(" %d",a[i]);
  }
  
  
    return 0;
}
