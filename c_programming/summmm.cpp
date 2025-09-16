#include<stdio.h>
int main() {
	int a,b,c,s;
	printf("Num1");
	scanf("%d \n",&a);
	printf("Num2");
	scanf("%d \n",&b);
	printf("Num3");
	scanf("%d \n",&c);
	if(a>='13' &&  a<='19'){
		a=0;
		s=b+c;
	printf("%d",s);
	}
	else if(b>='13' && b<='19'){
		b=0;
		s=a+c;
	printf("%d",s);
	}
	else if(c>='13' && c<='19'){
		c=0;
		s=a+b;
	printf("%d",s);
	}
	else{
		s=a+b+c;
	printf("%d",s);
	}
	return 0;
}