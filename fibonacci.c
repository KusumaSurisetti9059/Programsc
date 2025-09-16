#include<stdio.h>
int main() {
	int n,a=0,b=1,c,i;
	printf("Enter a number");
	scanf("%d",&n);
	for(i=2;i<n;i++){
		c=a+b;
		printf("%d \n",c);
		a=b;
		b=c;
    }
	return 0;
}