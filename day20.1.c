#include <stdio.h>

int main() {
    int num, digit;
    long long product = 1;      // use long long for large results
    int foundOdd = 0;           // flag to check if there is any odd digit

    printf("Enter a number: ");
    scanf("%d", &num);

    while(num != 0) {
        digit = num % 10;

        if(digit % 2 != 0) {    // check odd digit
            product *= digit;
            foundOdd = 1;
        }

        num /= 10;
    }

    if(foundOdd)
        printf("Product of odd digits = %lld\n", product);
    else
        printf("No odd digits found.\n");

    return 0;
}
