#include <stdio.h>

int main() {
  unsigned int classmates, baseball, volleyball;
  printf("Number of classmates: ");
    scanf("%u", &classmates);
    printf("Number of baseball team: ");
    scanf("%u", &baseball);
    printf("Number of volleyball team: ");
    scanf("%u", &volleyball);
    int excess = classmates - baseball * 9 - volleyball * 6;
    if (excess > 0) {
      printf("There are %u classmates who are not in any team.\n", excess);
    } else {
      printf("All classmates are in either baseball or volleyball team.\n");
    }
}
