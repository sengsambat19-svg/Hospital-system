#include<stdio.h>
int main(){
	double balance , deposit , Balance;
	//Excierse1
	printf("===========Excerise1===========\n");
	printf("\n");
	printf("Input Balance\t: ");
	scanf("%lf",&balance);
	printf("Input Deposit\t: ");
	scanf("%lf",&deposit);
	  Balance = balance + deposit;
	printf("New Balance \t:%0.2lf$ ",Balance);
	printf("\n");
	printf("\n");
	
	
	//Excierse2
	double  balance2, withdraw , Balance2 ;
	printf("===========Excierse2===========\n");
	printf("\n");
	printf("Input Balance\t: ");
	scanf("%lf",&balance2);
	printf("Input Deposit\t: ");
	scanf("%lf",&withdraw);
	  Balance2 = balance2 - withdraw;
	printf("New Balance \t: %.2lf$\n",Balance2);
	printf("\n");
	printf("\n");
	//Excerise3
	
	double balance3 , rate , Balance3 , Interest;
	printf("===========Excierse3===========\n");
	printf("\n");
	printf("Input Balance \t: ");
	scanf("%lf",&balance3);
	printf("Input Rate (%%) \t: ");
	scanf("%lf",&rate);
	  Interest = balance3 * rate /100;
	  Balance3 = balance3 + Interest;
	printf("Interest \t:%0.2lf$\n",Interest);
	printf("New Balance \t:%0.2lf$",Balance3);
	
	
	
	
	
	
	
	
	return 0;
	
}