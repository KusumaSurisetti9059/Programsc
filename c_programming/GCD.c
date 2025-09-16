#include<stdio.h>
int main() {
	int a,b;
	printf("Num1");
	scanf("%d",&a);
	printf("Num2");
	scanf("%d",&b);
	while(a!=b){
		if(a>b){
			a=a-b;
		}
		else{
			b=b-a;
	    } 
	}
	printf("GCD is %d",a);
	return 0;
}