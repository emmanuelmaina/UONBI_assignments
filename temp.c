#include <stdio.h>

float temperature_in_celcius (float temperature_in_fahrenheit);

int main()
{
  float fahrenheit = F ;
  float result;

  printf("Enter the temperature_in_fahrenheit:\n");
  scanf("%f", &temperature_in_fahrenheit);

  result = temperature_in_celcius(temperature_in_fahrenheit);

  printf("Your temperture_in_Celcius is %f",result);
  return 0;
}
float temperature_in_celcius(float  temperature_in_fahrenheit = F){
	float C = 0;

	C = (F - 32)  *  5/9;

	return C;
}
