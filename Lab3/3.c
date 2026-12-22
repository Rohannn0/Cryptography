//WAP that takes any positive number and display the result after computing Totient value


#include <stdio.h>

int main()
{
    int n, i, count = 0, j, gcd;

    printf("Enter a positive number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        gcd = 1;

        for(j = 1; j <= i && j <= n; j++)
        {
            if(i % j == 0 && n % j == 0)
            {
                gcd = j;
            }
        }

        if(gcd == 1)
        {
            count++;
        }
    }

    printf("Totient value of %d is: %d", n, count);

    return 0;
}
