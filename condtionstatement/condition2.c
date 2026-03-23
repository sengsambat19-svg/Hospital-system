#include<stdio.h>
int main(){
    char name[20];
    int id , daylate , rate , total_fine ;
    printf("===========LIBRARY FINE REPORT==============\n");
    printf("Name \t\t: ");
    scanf("%s",name);
    printf("ID \t\t: ");
    scanf("%d",&id);
    printf("Days Late \t: ");
    scanf("%d",&daylate);
     if(daylate<0){
        printf("Invalid Input\n");
     }
     else if(daylate>=1 && daylate<=7){
        printf("Rate \t\t: 500riel \n");
        rate = 500;
        total_fine = rate * daylate;
        printf("Total Fine \t: %d\n",total_fine);
     }
     else if(daylate>=8 && daylate<=14){
        printf("Rate \t\t: 1000riel \n");
        rate = 1000;
        total_fine = rate * daylate;
        printf("Total Fine \t: %d\n",total_fine);
     }
     else if(daylate>14){
        printf("Rate \t\t: 2000riel \n");
        rate = 2000;
        total_fine = rate * daylate;
        printf("Total Fine \t: %d\n",total_fine);
     }
     else{
        printf("No fine\n");
     }
     printf("=================================\n");
    return 0;
    }
