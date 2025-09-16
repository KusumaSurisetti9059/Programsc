#include<stdio.h>
int main(){
	char a;
	printf("A program to check whether the entered character is vowel or consonant\n");
	printf("Enter a character");
	scanf("%c",&a);
	if((a>='A' && a<='Z')|| (a>='a' && a<='z')){

		if(a=='a' || a=='e' || a=='i' || a=='o' || a=='u' || a=='A' || a=='E' || a=='I' || a=='O' || a=='U'){
			printf("it is vowel");
	}
		else{
			printf("It is consonant");
	}
}
else{
	printf("Invalid one \n Enter alphabet");

}

	return 0;
	
}