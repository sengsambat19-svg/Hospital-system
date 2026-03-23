#include<stdio.h>
int main(){
    float basefaredollars;
    float distanceKm;
    float rateperKmdollars;
    int waitingminutes;
    float rateperminutesdollar;
    float total;
   
    printf("----------Input data----------\n");
    printf("\n");
    printf("Input the Base fare dollars : ");
    scanf("%f",&basefaredollars);

    printf("Input the Distance of KM : ");
    scanf("%f",&distanceKm);

    printf("Input the Rate per Km dollars : ");
    scanf("%f",&rateperKmdollars);

    printf("Input the Waiting Minutes : ");
    scanf("%d",&waitingminutes);

    printf("Input the Rate per minutes dollars : ");
    scanf("%f",&rateperminutesdollar);

        
    total = basefaredollars + (distanceKm * rateperKmdollars) + (waitingminutes * rateperminutesdollar);

    printf("----------Taxi fare----------\n");
    printf("\n");
    printf("Total : %0.2f\n",total);

   
    return 0;
}