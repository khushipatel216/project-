#include<stdio.h>
int main(){
float base,hra,da,ta,gross;
printf("Enter the base salary: ");
scanf("%f", &base);
printf("Enter hra percentage: ");
scanf("%f", &hra);
printf("Enter da percentage: ");
scanf("%f", &da);
printf("Enter ta percentage: ");
scanf("%f", &ta);
gross  = base + (base * hra / 100) +  (base * da / 100) +  (base * ta / 100);
printf("Gross Salary = Rs. %.2f ", gross);
return 0;
}