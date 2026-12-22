//WAP to compute multiplicative inverse in given modulo n using Extended Euclidean  Algorithm (Display the results of iterations in tabular format).


#include <stdio.h>

int main()
{
    int a, n;
    int r0, r1, r2;
    int s0, s1, s2;
    int t0, t1, t2;
    int q, i = 1;
    int inverse;

    printf("Enter a number: ");
    scanf("%d", &a);

    printf("Enter modulo n: ");
    scanf("%d", &n);

    if (n <= 1)
    {
        printf("Modulo must be greater than 1.");
        return 0;
    }

    // Normalize a into the range 0 to n-1
    a = ((a % n) + n) % n;

    // Initial values
    r0 = n;
    r1 = a;

    s0 = 1;
    s1 = 0;

    t0 = 0;
    t1 = 1;

    printf("\nIterations of Extended Euclidean Algorithm:\n");

    printf("i\tq\tr0\tr1\tr2\t"
           "s0\ts1\ts2\t"
           "t0\tt1\tt2\n");

    while (r1 != 0)
    {
        q = r0 / r1;

        r2 = r0 % r1;
        s2 = s0 - q * s1;
        t2 = t0 - q * t1;

        printf("%d\t%d\t%d\t%d\t%d\t"
               "%d\t%d\t%d\t"
               "%d\t%d\t%d\n",
               i, q, r0, r1, r2,
               s0, s1, s2,
               t0, t1, t2);

        // Update values
        r0 = r1;
        r1 = r2;

        s0 = s1;
        s1 = s2;

        t0 = t1;
        t1 = t2;

        i++;
    }

    if (r0 == 1)
    {
        inverse = ((t0 % n) + n) % n;

        printf("\nGCD = %d", r0);
        printf("\nMultiplicative inverse = %d", inverse);
    }
    else
    {
        printf("\nGCD = %d", r0);
        printf("\nMultiplicative inverse does not exist.");
    }

    return 0;
}
