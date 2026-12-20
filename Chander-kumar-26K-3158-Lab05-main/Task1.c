#include <stdio.h>
int main(){
	int marks;
	int age;
	printf("Enter your age : ");
	scanf("%d", &age);
	printf("Enter you marks : ");
	scanf("%d", &marks);
	if(age>=18){
		if(marks>=50){
			printf("You are Eligible for admission");
		}else{
			printf("You are not eligible for admission because your marks are low");
		}
	}else{
		printf("Your are not eligible for admission because your age is less than criteria");
	}
}