//WAP which takes two integers and display whether they are relatively prime or not


#include <stdio.h>

int main()
{
    int a, b, temp, gcd;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    // Find GCD using Euclidean algorithm
    while (b != 0)
    {
        temp = a % b;
        a = b;
        b = temp;
    }

    gcd = a;

    if (gcd == 1)
    {
        printf("The numbers are relatively prime.");
    }
    else
    {
        printf("The numbers are not relatively prime.");
    }

    return 0;
}
