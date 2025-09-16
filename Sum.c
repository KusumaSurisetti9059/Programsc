#include<stdio.h>
int main() {
	int a,b,c,s;
	printf("Num1");
	scanf("%a",&a);
	printf("Num2");
	scanf("%d",&b);
	printf("Num3");
	scanf("%d",&c);
	if(a=='13' && a=='19'){
		a=0;
		s=b+c;
	}
	else if(b=='13' && b=='19'){
		b=0;
		s=a+c;
	}
	else if(c=='13' && c=='19'){
		c=0;
		s=a+b;
	}
	else{
		s=a+b+c;
	printf("%d",s);
	}
	return 0;
}