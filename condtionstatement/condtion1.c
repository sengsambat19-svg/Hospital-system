#include<stdio.h>
int main(){
    char name[20];
    int id;
    int s1,s2,s3;
    int c1,c2,c3;
    float totalcre,finalaverage;
    printf("===========STUDENT REPORT===========\n");
    printf("Name : ");
    scanf("%s",name);
    printf("ID : ");
    scanf("%d",&id);
    printf("Crediis : ");
    scanf("%d%d%d",&c1,&c2,&c3);
    printf("Scores : ");
    scanf("%d%d%d",&s1,&s2,&s3);
      totalcre = c1+c2+c3;
      finalaverage = (s1*c1 + s2*c2 + s3*c3)/totalcre;

    if(finalaverage>=50){
        printf("Results : Pass");
    }
    else{
        printf("Resutls : Fail");
    }


    return 0;
}