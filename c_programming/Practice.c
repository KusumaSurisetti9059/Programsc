#include<stdio.h>
int main() {
/*	int r,n,i,di;
	printf("Enter a number");
	scanf("%d",&n);
	r=0;
	while(n!=0){
		di=n%10;
		r=r*10 + di;
		n=n/10;
	}
	printf("The reverse number is %d",r);
	
	int r,n,di,temp;
	printf("Enter a number");
	scanf("%d",&n);
	temp=n;
	while(n!=0){
		di=n%10;
		r=r*10 + di;
		n=n/10;
	}
	if(temp=r){
		printf("It is a palindrome");
	}
	else{
		printf("Not a palindrome");
	}

	int n,d,s;
	printf("Enter a number");
	scanf("%d",&n);
	s=0;
	while(n!=0){
		d=n%10;
		s=s+d;
		n=n/10;
	}
	printf("The sum of the digits  %d",s);
	return 0;
		*/
		
	int a=0,b=1,c,n,i;
	printf("Enter a number");
	scanf("%d",&n);

	for(i=2;i<n;i++){
		c=a+b;
		printf("     %d \n",c);
		a=b;
		b=c;
	}

	return 0;
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
}