#include<stdio.h>
int main(){
	/*
	int n,c=0;
	printf("Enter a number");
	scanf("%d",&n);
	while(n!=0){
		n=n/10;
		c++;
	}
	printf("The no.of digits are %d",c);

	int n,s=0,r;
	printf("Enter a number");
	scanf("%d",&n);
	while(n!=0){
		r=n%10;
		s=s+r;
		n=n/10;
	}
	printf("The sum of the digits is %d",s);
	return 0;
	
	int n,s=0,r,temp;
	printf("Enter a 3 digit number");
	scanf("%d",&n);
	temp=n;
	while(n!=0){
		r=n%10;
		s=s+r*r*r;
		n=n/10;
	}
	if(temp==s){
		printf("It is an armstrong number");
	}
	else{
		printf("not an armstrong number");
	}
	return 0;
	
	*/
	
	int n,r,s=0,temp;
	printf("Enter a number");
	scanf("%d",&n);
	temp=n;
	while(n!=0){
		r=n%10;
		s=s*10 + r;
		n=n/10;		
	}
	if(temp==s){
		printf("It is a palindrome");
	}
	else
	printf("Not a palindrome");
	return 0;
	
	
	
	
	
	
	
	
	
	
	
	
}