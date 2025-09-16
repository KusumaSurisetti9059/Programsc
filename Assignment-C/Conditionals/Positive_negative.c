#include<stdio.h>
int main(){
	int i;
	printf("To know the nmber is -ve,+ve,0");
	printf("Enter a number");
	scanf("%d",&i);
	if(i<0){
		printf("It is negative");
	}
	else if(i>0){
		printf("it is positive");
	}
	else 
	printf("It is Zero");
	return 0;
}