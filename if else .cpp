#include<stdio.h>
int main(){
	int marks = 70;
	if(marks>=90 && marks <=100){
		printf("Your grade is A +");
	}
	else if(marks>=80 && marks <=89){
		printf("Your grade is A");
	}
	else if(marks>=70 && marks <=79){
		printf("Your grade is B+");
	}
	else if(marks>=60 && marks <=69){
		printf("Your grade is B");
	}
	else if(marks>=50 && marks <=59){
		printf("Your grade is C");
	}
	else if(marks>=40 && marks <=49){
		printf("Your grade is D");
	}
	 else{
	 	printf("You are fail");
	 	
	 }
	  return 0;
}