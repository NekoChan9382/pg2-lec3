#include <stdio.h>
int main() {
printf("Calc the mean of 3 numbers.\nEnter 3 numbers: ");
float a, b, c;
scanf("%f %f %f", &a, &b, &c);

float mean = (a + b + c) / 3;

printf("The mean is: %f\n", mean);
}
