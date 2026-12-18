#include <stdio.h>

void determineTriangle(int a, int b, int c) {
    // 1. Input validation
    if (a <= 0 || b <= 0 || c <= 0) {
        printf("No triangle can be formed (sides must not be zero or negative).\n");
        return;
    }

    // Sort the sides to make the checks easier
    int s1, s2, s_largest;
    if (a >= b && a >= c) {
        s_largest = a; s1 = b; s2 = c;
    } else if (b >= a && b >= c) {
        s_largest = b; s1 = a; s2 = c;
    } else {
        s_largest = c; s1 = a; s2 = b;
    }

    // 2. Check the triangle inequality theorem
    if (s_largest >= (s1 + s2)) {
        printf("No triangle can be formed (the longest side is not shorter than the sum of the other two).\n");
        return;
    }

    // 3. Classify the triangle
    printf("The resulting triangle is: ");
    if (a == b && b == c) {
        printf("EQUILATERAL TRIANGLE\n");
    } else if (s_largest*s_largest == (s1*s1 + s2*s2)) {
        // The right-triangle check can come first
        printf("RIGHT TRIANGLE\n");
    } else if (a == b || b == c || a == c) {
        printf("ISOSCELES TRIANGLE\n");
    } else {
        printf("SCALENE TRIANGLE\n");
    }
}

int main() {
    int s_a, s_b, s_c;
    printf("Enter the 3 sides of a triangle (integers), separated by spaces: ");
    scanf("%d %d %d", &s_a, &s_b, &s_c);
    determineTriangle(s_a, s_b, s_c);
    
    // More examples
    printf("\nMore examples:\n");
    printf("Input (5 5 5): "); determineTriangle(5, 5, 5);
    printf("Input (5 12 13): "); determineTriangle(5, 12, 13);
    printf("Input (7 7 10): "); determineTriangle(7, 7, 10);
    printf("Input (4 5 6): "); determineTriangle(4, 5, 6);
    printf("Input (1 2 4): "); determineTriangle(1, 2, 4);

    return 0;
}
