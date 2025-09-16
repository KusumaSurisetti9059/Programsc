#include<stdio.h>
int main() {
	char a;
	printf("Enter a character");
	scanf("%c",&a);
	if(a=='A' && a =='Z'){
		printf("Alphabet");
	}
	else if(a=='0' && a=='9'){
		printf("it is a number");
	}
	else if(a=='a' && a=='z'){
		printf("lower case alphabet");
	}
	else{
		printf("Special");
   }
   return 0;
}