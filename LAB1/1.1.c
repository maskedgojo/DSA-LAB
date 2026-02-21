#include <stdio.h>
#include <stdlib.h>

int isPrime(int num)
{
    if (num <= 1)
        return 0;
    for (int i = 2; i <= num / 2; i++)
        if (num % i == 0)
            return 0;
    return 1;
}

int sum(int *ptr, int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        int num = *(ptr + i);
        if (isPrime(num))
           sum += num;
    }
    return sum;
}
int main()
{
    int n;
    printf("Enter the number of elements : ");
    scanf("%d", &n);

    int *ptr = (int *)calloc(n, sizeof(int));
    for (int i = 0; i < n; i++)
    {
        printf("Enter a number : ");
        scanf("%d", (ptr + i));
    }

    printf("\nThe sum of the prime numbers : %d", sum(ptr, n));
    free(ptr);
    return 0;
}
