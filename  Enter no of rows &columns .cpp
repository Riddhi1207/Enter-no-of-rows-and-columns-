#include <stdio.h>
int main()
{
	int i, j, k, rows1;
	printf("enter number of rows and colomns  you want:\t");
	scanf("%d",&rows1);
	
	for(i=1;i<=rows1;i++){
		for(j=1;j<=(rows1-i);j++){ 
			printf(" \t");
		}
	for(k=1;k<=i;k++){
			printf("*\t");
			}
		printf("\n");
	}
	return 0;
}
