#include<stdio.h>
int main(){
/*	int n,i,j;
	printf("Enter a number");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(j=1;j<=i;j++){
			printf("*");
		}
	printf("\n");
	}
	return 0;
	
int a,n,i,j;
printf("Enter a number");
scanf("%d",&n);
a=1;
for(i=1;i<=n;i++){
	for(j=1;j<=i;j++){
		printf("%3d",a++);
	}
printf("\n");
}
for(i=n-1;i>=1;i--){
	for(j=1;j<=i;j++){
		printf("%3d",a++);
	}
printf("\n");
}
return 0;
*/	
	
int a,n,i,j;
printf("Enter a number");
scanf("%d",&n);
for(i=1;i<=n;i++){
	for(j=1;j<=i;j++){
		printf("*");
	}
printf("\n");
}
for(i=n-1;i>=1;i--){
	for(j=1;j<=i;j++){
		printf("*");
	}
printf("\n");
}	
	
	
	return 0;
	
	
	
	
}