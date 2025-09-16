#include<stdio.h>
int main(){
int a,c=0,i;
 printf("Enter a number");
 scanf("%d",&a);
if(a<0){
printf("Enter a valid number");
  break;
  }
else
{
for(i=1;i<=a;i++){
   if(a%i==0)
   c=c+1;
   }

if(c==2)
printf("It is a prime number");
else
printf("Not a prime number");
}
return 0;
}
