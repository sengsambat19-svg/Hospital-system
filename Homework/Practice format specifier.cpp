#include<stdio.h>
int main(){
	char item[] = "Notebook";
	int qty = 3;
	float unitprice = 1.5;
	double total = 4.5;
	int discount = 10;
	double final = 4.5;
	printf("Item = %s\n",item);
	printf("QTY = %d\n",qty);
	printf("Unit Price = $%0.1f\n", unitprice);
	printf("Total = $%0.1lf\n",total);
	printf("Discount = %d\n",discount);
	printf("Final = $%0.1lf",final);
	
	return 0;
}