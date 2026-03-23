#include<stdio.h>
int main(){
    float firstproductprice;
    int firstprouctqty;
    float secondproductprice;
    int secondproductqty;
    float salestaxrate;
    float subtotal , tax , total;
    printf("==================================\n");
    printf("      E-COMMERCE CART REPORT\n");
    printf("==================================\n");

    printf("Input the Item 1 Price($): ");
    scanf("%f",&firstproductprice);

    printf("Input the Item 1 Quantify : ");
    scanf("%d",&firstprouctqty);

    printf("Input the Item 2 Price($): ");
    scanf("%f",&secondproductprice);

    printf("Input the Item 2 Quantify : ");
    scanf("%d",&secondproductqty);
    
    printf("Input the Tax rate : ");
    scanf("%f",&salestaxrate);

        subtotal = (firstproductprice*firstprouctqty) + (secondproductprice*secondproductqty);
        tax = subtotal *salestaxrate;
        total = subtotal + tax;

    printf("----------------------------------\n");
    printf("\n");
    printf("Subtotal ($):%0.2f\n",subtotal);
    printf("Tax ($):%0.2f\n",tax);
    printf("Total ($):%0.2f\n",total);  
         return 0;0
}