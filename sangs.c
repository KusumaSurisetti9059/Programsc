int main() {
	int a,b,c,s;
	printf("Num1");
	scanf("%d",&a);
	printf("Num2");
	scanf("%d",&b);
	printf("Num3");
	scanf("%d",&c);
	if(a==16 || a==13 || a==14 || a==15 || a==17 || a==18 || a==19 ){
		a=0;
		s=b+c;
		printf("%d",s);
	}
	else if(b==13 || b==14 || b==15 || b==16 || b==17 || b==18 || b==19){
		b=0;
		s=a+c;
		printf("%d",s);
	}
	else if(c==13 || c==14 || c==15 || c==16 || c==17 || c==18 || c==19){
		c=0;
		s=a+b;
		printf("%d",s);
	}
	
	else{
		s=a+b+c;
	printf("%d",s);
	}
	return 0;
}