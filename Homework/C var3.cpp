#include<stdio.h>
int main(){
	char name ='S';
	int age = 19;
	float gpa = 4.00;
	char grade ='A';
	double tuituon = 1500.23;
	int year = 2026;
	printf("=======StudentReport=======\n");
	printf("Name is :%c\n", name);
	printf("Age is:%d\n",age);
	printf("GPA is:%0.2f\n",gpa);
	printf("Grade is:%c\n",grade);
	printf("Tuition is:%0.2lf\n",tuituon);
	printf("Year is: %d",year);
	return 0;
}