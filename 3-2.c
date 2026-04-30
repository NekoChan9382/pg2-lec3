#include <stdio.h>

int main() {
    printf("Calc the mean(integar) of 3 numbers.\nEnter 3 numbers: ");
    float a, b, c;
    scanf("%f %f %f", &a, &b, &c);
    int mean = (a + b + c) / 3 + 0.5;
    printf("The mean is: %d\n", mean);
}
