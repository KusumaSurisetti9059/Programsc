#include<stdio.h>
int main(){
 int a,b;
 printf("Enter a number");
 scanf("%d",&a);
 printf("Enter another number");
 scanf("%d",&b);
if(a>b)
printf("%d is the greatest",a);
else if(b>a)
printf("%d is the greatest",b);
else
printf("Both are equal");
return 0;
}
