#include<stdio.h>
/*
int main(){
	int i,j,k,n;
	printf("Enter the no.of rows");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(j=n;j>i;j--){
			printf(" ");
		}
		for(k=1;k<=i;k++){
		
		printf("%d",i);
	}
	printf("\n");
	}
	return 0;
	*/
	int main() {
		int i,j,n,l;
		printf("Enter a number");
		scanf("%d",&n);
		for(i=1;i<n;i++){
			for(j=1;j<=n-i;j++){
				printf(" ");
			}
			for(j=1;j<=2*i-1;j++){
				printf("*");
			}
		printf("\n");	
		}
		for(i=n;i>=1;i--){
			for(j=1;j<=n-i;j++){
				printf(" ");
			}
			for(j=1;j<=2*i-1;j++){
				printf("*");
			}
		printf("\n");
	}	
	
	
	
	
	
}