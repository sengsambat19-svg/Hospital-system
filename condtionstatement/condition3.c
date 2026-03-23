#include<stdio.h>
int main(){
    char name[20];
    int id , total_class , attendedclass;
    float attendance;
   printf("=========ATTENDANCE REPORT==========\n");
    printf("Name : ");
    scanf("%s",name);

    printf("ID : ");
    scanf("%d",&id);

    printf("Total Classes : ");
    scanf("%d",&total_class);

    printf("Attended Classes : ");
    scanf("%d",&attendedclass);

    attendance = ((float)attendedclass/total_class)*100;
    printf("Attendance(%%) :%.2f\n",attendance);

    if(total_class<=0 || attendedclass>total_class){
        printf("Invalid attendance data.\n");
    }
    else if(attendance>=75){
        printf("Eligible : Eligible for final exam\n");
    }
    else{
        printf("Eligible : Not eligible\n");
    }
    printf("==========================================");


    return 0;
}