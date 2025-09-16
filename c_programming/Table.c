int main() {
	int r=3;
	int c=4;
	int table[3][4]={
	{1,2,3,4},
	{5,6,7,8},
	{9,10,11,12}
	};
	
for(int i=0;i<r;i++){

   for(int j=0;j<c;j++){
     	printf("+------");
   }
   printf("+\n");
   for(int j=0;j<c;j++){
   	   printf("| %-3d",table[i][j]);
   } 
   printf("|\n");
}
for(int j=0;j<c;j++){
	printf("+----");
}


    
    
    
    
    
   printf("\n");

return 0;
}