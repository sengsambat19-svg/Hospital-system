#include<stdio.h>
int main(){
    char customername[20];
    float item1price;
    int item1qty;
    float item2price;
    int item2qty;
    float discount , total1 , total2 , subtotal , discountamount;
    float vat , vatAmount , grandtotal , afterdiscount;
    float cashpaid;
    float change;

    printf("-----------Input Data-----------\n");
    printf("Customer Name : ");
    scanf("%s",&customername);

    printf("Item1 Price : ");
    scanf("%f",&item1price);

    printf("Item1 quantify : ");
    scanf("%d",&item1qty);

    printf("Item2 Price : ");
    scanf("%f",&item2price);

    printf("Item2 Quantify : ");
    scanf("%d",&item2qty);

    printf("Discount(%%): ");
    scanf("%f",&discount);

    printf("VAT(%%): ");
    scanf("%f",&vat);

    printf("Cash Paid : ");
    scanf("%f",&cashpaid); 

    total1 = (item1price*item1qty);
    total2 = (item2price*item2qty);
    subtotal = total1+total2;
    discountamount = subtotal * discount/100;
    afterdiscount = subtotal-discountamount;
    vatAmount = afterdiscount * vat/100;
    grandtotal = afterdiscount + vatAmount;
    change = cashpaid - grandtotal;


    printf("============RECEIPT============\n");
    printf("Customer :%s \n",customername);
    printf("Item1 Total : %.2f\n",total1);
    printf("Item2 Total : %.2f\n",total2);
    printf("--------------------------------\n");
    printf("Subtotal : %.2f\n",subtotal);
    printf("Discount(10): %.2f\n",discountamount);
    printf("VAT(10): %.2f\n",vatAmount);
    printf("Grand Total : %.2f\n",grandtotal);
    printf("Cash Paid : %.2f\n",cashpaid);
    printf("Change : %.2f\n",change);
    return 0;
}