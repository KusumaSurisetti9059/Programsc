#include<stdio.h>
int main(){
	int n,i,j,s;
	printf("ENter a number");
	scanf("%d",&n);
	for(i=n;i>=1;i--){
	
		for(j=1;j<=i;j++)
		printf("*");
		for(j=1;j<=2*(5-i);j++)
		printf(" ");
		for(j=1;j<=i;j++)
			printf("*");	
		printf("\n");
}
return 0;
}