#include <stdio.h>
#include <stdbool.h>
#include <math.h>

bool is_prime(int nums)
{

    for (int i = 2; i < sqrt(nums); i++)
    {
        if (nums % i == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int n;
    printf("Enter the Number\n");
    scanf("%d", &n);
    printf("Status is %d", is_prime(n));

    return 0;
}