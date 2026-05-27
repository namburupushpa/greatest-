#include <stdio.h>

int main() {
    int a, b, c;

    // Input three numbers
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Nested if-else to find greatest
    if (a > b) {
        if (a > c) {
            printf("%d is the greatest number.", a);
        } else {
            printf("%d is the greatest number.", c);
        }
    } else {
        if (b > c) {
            printf("%d is the greatest number.", b);
        } else {
            printf("%d is the greatest number.", c);
        }
    }

    return 0;
}
 out put

Enter three numbers: 10 25 15

25 is the greatest number.
