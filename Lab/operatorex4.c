#include<stdio.h>
int main(){
    float firstproductprice;
    int firstproductqty;
    float secondproductprice;
    int secondproductqty;
    float discountrate;
    float shippingfeedollar;
    float subtotal , discount , total;
    printf("==================================\n");
    printf("     E-COMMERCE CHECKOUT REPORT\n");
    printf("==================================\n");

    printf("Product 1 Price($) : ");
    scanf("%f",&firstproductprice);

    printf("Product 1 Quantify : ");
    scanf("%d",&firstproductqty);

    printf("Product 2 Price($) : ");
    scanf("%f",&secondproductprice);

    printf("Product 2 Quantify : ");
    scanf("%d",&secondproductqty);

    printf("Discount Rate : ");
    scanf("%f",&discountrate);

    printf("Shipping Fee ($): ");
    scanf("%f",&shippingfeedollar);
    printf("---------------------------------------------\n");

        subtotal = (firstproductprice*firstproductqty) + (secondproductprice*secondproductqty);
        discount = subtotal * discountrate;
        total = subtotal - discount + shippingfeedollar;

    printf("Subtotal($) : %0.2f\n",subtotal);
    printf("Discount($) : %0.2f\n",discount);
    printf("Total($) : %0.2f\n",total);
    return 0;
}