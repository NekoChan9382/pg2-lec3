#include <stdio.h>

int main() {
int apple = 100;
int orange = 88;
int strawberry = 398;

unsigned int quantity_apple, quantity_orange, quantity_strawberry;

printf("Enter the quantity of apple, orange and strawberry: ");

scanf("%u %u %u", &quantity_apple, &quantity_orange, &quantity_strawberry);

printf("The total price is: %u\n", apple * quantity_apple + orange * quantity_orange + strawberry * quantity_strawberry);
}
