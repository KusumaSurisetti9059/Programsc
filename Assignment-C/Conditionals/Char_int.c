#include<stdio.h>
int main(){
	char n;
	printf("This program is to print whether the enter object is char or digit\n");
	printf("Enter any char or num");
	scanf("%c",&n);
	
	if(n>='a' && n<='z'){
		printf("It is small alphabet");
	}
	else if(n>='A' && n<='Z'){
		printf("It is Capital Alphabet");
	}
	else if(n>='1' && n<='9'){
		printf("It is a digit");
	}
	else{
		printf("It is a special character");
	}
	return 0;
}