#include<stdio.h>
int main()
{
	int age; //declaring variable age
	age = 34; //initializing a variable
	float height;
	height = 5.9;
	char grade;
	grade = 'A';
	
	printf("I AM 54 YEARS OLD");
	printf("IAM %d YEARS OLD\n",age);
	printf("I AM %f FEET TALL\n",height);
	printf("I AM %.1f FEET TALL\n",height);
	printf("I AM %.3f FEET TALL\n",height);
	printf("GRADE: %c",grade);
	return 0;
}
