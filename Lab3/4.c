//WAP to compute the primitive root of given number  a mod n = r


#include <stdio.h>

int gcd(int a, int b)
{
    while(b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

int main()
{
    int n, a, i, result, flag;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Primitive roots of %d are: ", n);

    for(a = 2; a < n; a++)
    {
        if(gcd(a, n) == 1)
        {
            result = 1;
            flag = 1;

            for(i = 1; i < n; i++)
            {
                result = (result * a) % n;

                if(result == 1 && i < n - 1)
                {
                    flag = 0;
                    break;
                }
            }

            if(flag == 1 && result == 1)
            {
                printf("%d ", a);
            }
        }
    }

    return 0;
}
