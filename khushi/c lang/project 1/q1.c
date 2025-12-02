#include <stdio.h>
int main(){


float c,f;
printf("Enter the temprature in celcius: ");
scanf("%f", &c);

f= (c * 9/5) + 32;

printf("Temprature in farahenite: %.2f", f);


    return 0;
}