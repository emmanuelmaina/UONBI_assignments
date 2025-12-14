#include<stdio.h>
#include<math.h>
 int main (){

    double radius = 0.0;
    double height = 0.0;
    double volume = 0.0;
    double surface_area = 0.0;
    const double PI= 3.14;

    printf("Insert the radius of the cylinder:");
    scanf("%lf", &radius);

    printf("Insert the height of the cylinder:");
    scanf("%lf", &height);

    volume = PI * pow(radius,2) * height;
    surface_area = ((2 * PI * pow(radius,2)) + (2 * PI * radius * height));

    printf("The volume of the cylinder is %lf and the surface area is %lf", volume, surface_area);

    return 0;

 }
