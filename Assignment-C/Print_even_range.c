#include<stdio.h>
int main() {
	int n,i;

	printf("ENter a number you wil get the even numbers");
	scanf("%d",&n);
	/*while(i<=n){
		if(i%2==0){
			printf("%d",i);
		}
		i++;
	}

	for(i=1;i<=n;i++){
		if(i%2==0){
			printf("%d",i);
		}
	}

		
	i=1;	
	do{
		if(i%2==0){
			printf("%d",i);
		}
		i++;
	}while(i<=n);	
	*/		
		
	printf("Even \n");
	for(i=1;i<=n;i++){
		
		if(i%2==0){
			printf("%d  \n",i);
	}
}
printf("Odd \n");
	for(i=1;i<=n;i++){
		if(i%2!=0){
			printf("%d \n",i);
	}
}
	
	
	
	
	
	
	
	
	
		
		
		
	return 0;
}