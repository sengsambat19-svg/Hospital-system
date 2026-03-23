#include<stdio.h>
int main(){
	char item[10];
	int qty;
	int unit , total;
	printf("Input the Item : ");
	scanf("%s",&item);
	printf("Input the QTY : ");
	scanf("%d",&qty);
	printf("Input the Unitprice : ");
	scanf("%d",&unit);
	
	total = qty * unit;
	printf("Total = %d",total);
	
	
	return 0;
}