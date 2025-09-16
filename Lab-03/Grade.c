#include<stdio.h>
int main(){
	int a,b,c,d,e,total,per;
	printf("Enter telugu marks");
	scanf("%d",&a);
	printf("Enter english marks");
	scanf("%d",&b);
 	printf("Enter maths marks");
	scanf("%d",&c);
	printf("Enter sci marks");
	scanf("%d",&d);
	printf("Enter soc marks");
	scanf("%d",&e);
	total=a+b+c+d+e;
	per=total/5;
	if((a>35) && (b>35)  && (c>35)  && (d>35)  && (e>35)){
		printf("Congratulations you PASSED");
		switch(per)
		{
			case 91...100: printf("A+ Grade");
			break;
			case 81...90: printf("A grade");
			break;
			case 71...80: printf("B grade");
			break;
			case 61...70: printf("C grade");
			default: printf("D grade");
		}
	}
	else
	printf("YOU FAILED Better Luck next time");
	return 0;
	
	
	
	
	
	
	
}
