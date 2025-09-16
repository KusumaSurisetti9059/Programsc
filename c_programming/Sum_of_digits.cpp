#include<stdio.h>
int main() {
	int n,s=0;
	printf("ENter a number");
	scanf("%d",&n);
	while(n!=0){
		s=s+n%10;
		n=n/10;
		
	}
	printf("%d",s);
}