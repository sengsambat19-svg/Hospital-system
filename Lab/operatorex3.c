#include<stdio.h>
int main(){
    float amountusd;
    float exchangeratekhrperusd;
    float commissionrate;
    float khbeforecom , commision , customerreceive , effrate;
    printf("==================================\n");
    printf("      CURRENCY EXCHANGE REPORT\n");
    printf("==================================\n");
    printf("Amount (USD): ");
    scanf("%f",&amountusd);

    printf("Rate (KHR/USD): ");
    scanf("%f",&exchangeratekhrperusd);

    printf("Commission rate : ");
    scanf("%f",&commissionrate);
      khbeforecom = amountusd * exchangeratekhrperusd;
      commision = khbeforecom * commissionrate;
      customerreceive = khbeforecom - commision;
      effrate = (customerreceive)/amountusd;

    printf("------------------------------------\n");
    printf("KHR before commistion : %.0f\n",khbeforecom);
    printf("Commission (KHR): %.0f\n ",commision);
    printf("Customer receivesKHR : %.0f\n",customerreceive);
    printf("Effective rate : %0.2f\n",effrate);


    





    return 0;
}