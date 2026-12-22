//WAP to implement Robin Miller algorithm for primality test


#include <stdio.h>
#include <stdlib.h>
#include <time.h>

long long power(long long a, long long b, long long m)
{
    long long result = 1;

    a = a % m;

    while(b > 0)
    {
        if(b % 2 == 1)
            result = (result * a) % m;

        a = (a * a) % m;
        b = b / 2;
    }

    return result;
}

int millerRabin(long long n, int k)
{
    long long d = n - 1;
    int s = 0, i, j;
    long long a, x;

    if(n < 2)
        return 0;

    if(n == 2 || n == 3)
        return 1;

    if(n % 2 == 0)
        return 0;

    while(d % 2 == 0)
    {
        d = d / 2;
        s++;
    }

    for(i = 0; i < k; i++)
    {
        a = 2 + rand() % (n - 3);

        x = power(a, d, n);

        if(x == 1 || x == n - 1)
            continue;

        for(j = 1; j < s; j++)
        {
            x = (x * x) % n;

            if(x == n - 1)
                break;
        }

        if(j == s)
            return 0;
    }

    return 1;
}

int main()
{
    long long n;

    srand(time(0));

    printf("Enter a number: ");
    scanf("%lld", &n);

    if(millerRabin(n, 5))
        printf("%lld is probably a Prime Number.", n);
    else
        printf("%lld is a Composite Number.", n);

    return 0;
}
