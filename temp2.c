#include <stdio.h>

float temperature_in_celcius (float F);

void main()
{
  float fahrenheit;
  float result = 0;

  printf("Enter the temperature in fahrenheit:\n");
  scanf("%f", &fahrenheit);

  result = temperature_in_celcius(fahrenheit);

  printf("Your temperature in Celcius is %f",result);
	//return 0;
}
float temperature_in_celcius(float F){
	float C = 0;

	C = (F - 32)  *  5/9;

    return C;
}
