#include<stdio.h>
int main(){
	char o;
	int a,b;
	printf("This program is to perform the operation on two numbers based on the operator entered \n");
	printf("ENter the operator");
	scanf("%c",&o);
	printf("Enter a");
	scanf("%d",&a);
	
	printf("Enter b");
	scanf("%d",&b);
	switch(o){
		case '+': printf("The sum is %d",a+b);
		break;
		case '-': printf("The difference is %d",a-b);
		break;
		case '*': printf("The product is %d",a*b);
		break;
		case '/': printf("The quotient is %d",a/b);
		break;
		case '%': printf("The reminder is %d",a%b);
		break;
		default: printf("Enter the valid opeator");
	}
	return 0;
}