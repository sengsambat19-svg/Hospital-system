#include<stdio.h>
int main(){
	int student_age;
	float gpa;
	char gender;
	double tuitionfee;
	student_age = 18;
	gpa = 4.0;
	gender = 'M';
	tuitionfee = 12.504515;
	printf("================Student Information===============\n");
	printf("\tYour Age is \t= %d\n", student_age);
	printf("\tYour GPA is \t= %0.2f\n", gpa);
	printf("\tYour Gender is \t= %c\n" , gender);
	printf("\tYour Fee is \t= %0.4lf\n",tuitionfee);
		
	return 0;
}