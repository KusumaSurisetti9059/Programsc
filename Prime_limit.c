#include<stdio.h>
int main() {
	int a,b,i,j,isPrime;
	printf("Enter upper limit");
	scanf("%d",&a);
	printf("Enter lower limit");
	scanf("%d",&b);
	printf("The prime numbers between %d and %d are",a,b);
	
	for(i=a;i<=b;i++){
		if(i>1)
			isPrime=1;
			for(j=2;j*j<=i;j++)
				if(i%j==0)
					isPrime = 0;
					break;
			if(isPrime)
				printf("%d",i);		
	}
	
	
	return 0;
}