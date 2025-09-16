#include<stdio.h>
int main() {
	int n,i,f;
	printf("The table you want");
	scanf("%d",&n);
	f=0;
	for(i=1;i<=10;i++){
		f=n*i;
        printf("%d x %d = %d \n",n,i,f);	
	}
}