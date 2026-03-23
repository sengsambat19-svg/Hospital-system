#include<stdio.h>
int main(){
    float principalamountdollars;
    float annuallnterestrate;
    int numofmonths;
    float monthlyrate , totalinterest , totalpayment , monthlypayment;

    printf("==================================\n");
    printf("     LOAN PAYMENT REPORT\n");
    printf("==================================\n");

    printf("Principal($): ");
    scanf("%f",&principalamountdollars);

    printf("Annual rate : ");
    scanf("%f",&annuallnterestrate);

    printf("Months : ");
    scanf("%d",&numofmonths);
    printf("---------------------------------------------\n");

        monthlyrate = annuallnterestrate / 12;
        totalinterest = principalamountdollars * monthlyrate * numofmonths;
        totalpayment = principalamountdollars + totalinterest;
        monthlypayment = (principalamountdollars + totalinterest) /numofmonths;

    printf("Monthly rate : %0.4f\n",monthlyrate);
    printf("Total Interest : %0.2f\n",totalinterest);
    printf("Total Payment : %0.2f\n",totalpayment);
    printf("Monthly payment : %0.2f\n",monthlypayment);










    return 0;
}