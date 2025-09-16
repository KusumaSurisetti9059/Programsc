#include<stdio.h>
int main(){
	int i;
	printf("To printf number of days but taking number of the month\n\tExample: January 1\n\tFebruary 2 \n\t march 3 \n\t");
	printf("Enter the month number");
	scanf("%d",&i);
	switch(i){
		case 1: printf("It's January 31 days");
		break;
		case 2: printf("It's Februry 28 or 29 days");
		break;
		case 3: printf("It is march 31 days ");
		break;
		case 4: printf("It is April 30 days");
		break;
		case 5: printf("It is May 31 days");
		break;
		case 6: printf("It is June 30 days");
		break;
		case 7: printf("It is july 31 days");
		break;
		case 8: printf("It is August 31 days");
		break;
		case 9: printf("It is September 30 days");
		break;
		case 10: printf("it is october 31 days");
		break;
		case 11: printf("It is november 30 days");
		break;
		case 12: printf("it is December 31 days");
		break;
		default: printf("You Fool there are only 12 months");
	}
	return 0;
}