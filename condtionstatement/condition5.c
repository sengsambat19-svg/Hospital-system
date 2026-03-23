#include <stdio.h>

int main() {
    char patientname[50];
    int patienttype;
    float consultationfee, finalfee;

    printf("Enter patient name: ");
    scanf("%s", patientname);

    printf("Enter consultation fee: ");
    scanf("%f", &consultationfee);

    printf("Enter patient type (1=Normal, 2=Member, 3=Emergency): ");
    scanf("%d", &patienttype);

    if (consultationfee < 0 || (patienttype < 1 || patienttype > 3)) {
        printf("Invalid input!\n");
        return 0;
    }

    if (patienttype == 1) {
        finalfee = consultationfee;
    }
    else if (patienttype == 2) {
        finalfee = consultationfee * 0.90; 
    }
    else if (patienttype == 3) {
        finalfee = consultationfee * 1.2;
    }
    float discount = consultationfee - finalfee;


    printf("\n=========== HOSPITAL BILL ===========\n");
    printf("Patient Name   : %s\n", patientname);

    if (patienttype == 1) {
        printf("Patient Type   : Normal\n");
    }
    else if (patienttype == 2) {
        printf("Patient Type   : Member\n");
    }
    else if (patienttype == 3) {
        printf("Patient Type   : Emergency\n");
    }

    printf("Consultation Fee : %.2f\n", consultationfee);
    printf("Discount         : %.2f\n",discount);
    printf("Final Fee        : %.2f\n", finalfee);

    if (finalfee > 100){
        printf("Free Medicine: Yes\n");
    }
        
    else{
        printf("Free Medicine: No\n");
    }
       
    
    printf("==========================================\n");

    return 0;
}