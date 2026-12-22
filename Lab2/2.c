//WAP that computes additive inverse in given modulo n



#include <stdio.h>

int main()
{
    int a, n, inverse;

    printf("Enter a number: ");
    scanf("%d", &a);

    printf("Enter modulo n: ");
    scanf("%d", &n);

    a = ((a % n) + n) % n;

    inverse = (n - a) % n;

    printf("Additive inverse = %d", inverse);

    return 0;
}
