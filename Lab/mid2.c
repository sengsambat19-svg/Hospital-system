#include<stdio.h>
int main(){
    char name[15];
    int id;
    int c1 , c2 , c3;
    int s1 , s2 , s3;
    int totalscore , totalcredit;
    float finalaverage;
    printf("=======Astudent\n");
    printf("Name \t: ");
    scanf("%s",name);
    printf("ID\t :  ");
    scanf("%d",&id);
    printf("Credits \t: ");
    scanf("%d %d %d",&c1,&c2,&c3);
    printf("Score \t: ");
    scanf("%d %d %d",&s1,&s2,&s3);
    totalcredit = c1+c2+c3;
    totalscore = (c1*s1)+(c2*s2)+(c3*s3);
    finalaverage = (float)totalscore/totalcredit;
    printf("Total Credits : %d\n",totalcredit);
    printf("Total Score : %d\n",totalscore);
    printf("Final Average : %.2f\n",finalaverage);

   
    return 0;
}