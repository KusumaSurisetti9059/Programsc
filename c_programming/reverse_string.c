#include<stdio.h>
#include<string.h>
int main() {
	char a[100],temp;
	int i,j;
	printf("Enter aword");
	scanf("%s",a);
	j=strlen(a) - 1;
	for(i=0;i<=j;i++,j--){
		temp=a[i];
		a[i]=a[j];
		a[j]=temp;
	}
	printf("%s",a);
	
	
	
	
	
	
	
	
	}