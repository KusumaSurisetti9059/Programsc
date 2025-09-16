#include<stdio.h>
int main(){
int a,b,c;


printf("Num1");
scanf("%d",&a);
printf("Num2");
scanf("%d",&b);
printf("Num3");
scanf("%d",&c);


if(a>b && a>c){
if(b>c)
printf("%d is the second largest",b);
else if(c>b)
printf("%d is the second largest",c);
else
printf("two equal");
}


else if(b>a && b>c){
if(a>c)
printf("%d is the second largest",a);
else if(c>a)
printf("%d is the second largest",c);
else
printf("two equal");
}

else if(c>a && c>b){
if(a>b)
printf("%d is the second largest",a);
else if(b>a)
printf("%d is the second largest",b);
else
printf(" two equal");
}

else
printf("Enter three different numbers");
return 0;
}




