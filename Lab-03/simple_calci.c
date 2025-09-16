#include<stdio.h>
int main(){
	char o;
	int a,b;
	printf("Eneter the operator");
	scanf("%c",&o);
	printf("Enter a number");
	scanf("%d",&a);
	
	printf("ENter another number");
	scanf("%d",&b);
	switch(o){
		case '+':printf("Sum = %d",a+b);
		break;
		case '-':printf("Difference = %d",a-b);
		break;
		case '*':printf("Product = %d",a*b);
		break;
		case '/':if(b!=0){
			printf("division = %d",a/b);}
			else{
			printf("Zero division Error");
			break;
		}
		case '%':printf("Reminder= %d",a%b);
		default: printf("Enter a valid operator");
	}
	return 0;
}