#include<stdio.h>
int main() {
	int n,i,s=0;
	printf("Enter a number you will get the sum upto that number");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		printf("The numbers are %d\n",i);
		s=s+i;
	}
	printf("The sum of the numbers is %d",s);
	return 0;
}