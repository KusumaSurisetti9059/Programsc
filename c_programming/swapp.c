#include<stdio.h>
int main() {
int a,b,c;
//Swapping using third variable
printf("Enter a number");
scanf("%d",&a);
printf("Enter a num:");
scanf("%d",&b);
printf("Before Swapping a=%d and b=%d",a,b);
c=a;
a=b;
b=c;
printf("After swapping a=%d and b=%d",a,b);
 
 return 0;
 }
