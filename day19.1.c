#include <stdio.h>

int main() {
    int a, b, hcf, lcm;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    int x = a, y = b;  // store originals

    // Find HCF using Euclid’s Algorithm
    while(a != b) {
        if(a > b)
            a = a - b;
        else
            b = a;
    }

    hcf = a;
    lcm = (x * y) / hcf;

    printf("LCM = %d\n", lcm);

    return 0;
}
