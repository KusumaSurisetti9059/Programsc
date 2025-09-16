#include<stdio.h>
int main(){
int a,b;
printf("Num1");
scanf("%d",&a);
printf("Num2");
scanf("%d",&b);
if(a<b)
printf("%d is the smallest",a);
else if(b<a)
printf("%d is the smallest",b);
else
printf("Both are equal");
return 0;
}

