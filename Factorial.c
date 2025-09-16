#include<stdio.h>
int main() {
	int i,f=1;
	int n;
	printf("Enter a number");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	f=f*i;
	printf("The factorial of %d\n",f);
	return 0;
}