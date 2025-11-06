#include <stdio.h>

int main() {
    int n;
    long long product = 1;  // long long to store large values

    printf("Enter the value of n: ");
    scanf("%d", &n);

    for(int i = 2; i <= n; i += 2) {   // loop through even numbers only
        product = product * i;
    }

    printf("Product of even numbers from 1 to %d = %lld\n", n, product);

    return 0;
}
