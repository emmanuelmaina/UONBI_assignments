#include <stdio.h>

int main(){
	int age = 0;
	float annual_income;

	printf("Please enter your age:");
	scanf("%d", &age);

	if(age >= 21 ){
		printf("Congratulations you qualify for a loan!\n");

	printf("Please enter your annual income:");
	scanf(" %.2f", &annual_income);

	printf("%f", annual_income);
	//printf("%.2f", annual_income);

	 /*  if(annual_income >= 21000){
		  printf("Congratulations you qualify for a loan!");
      }
	   else{
		  printf("Unfortunately we are unable to offer you the loan.");
	  }*/
    }
	else{
		printf("Unfortunately we r unable to offer you the loan.\n");
	}

	return 0;
}

