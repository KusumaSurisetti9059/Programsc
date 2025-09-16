#include<stdio.h>
int main() {
	int i,j,a,b,c;
	printf("Enter the lower limit");
	scanf("%d",&a);
	printf("Enter the upper limit");
	scanf("%d",&b);
	
	for(i=a;i<b;i++){	
	c=0;
		for(j=1;j<=i;j++){
			if(i%j==0){
				c=c+1;
			}
		
		}
    if(c==2)
		printf("%d ",i);	
		
	
	}
	return 0;
}