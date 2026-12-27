#include <stdio.h>

int sum1(int nums, int n)
{
    int sum = 0;
    while (n > 0)
    {
        sum = sum + (nums % 10);
        nums = nums / 10;
        n--;
    }
    return sum;
}

int main()
{
    int n, l;
    printf("Enter the numbern and length \n");
    scanf("%d%d", &n, &l);
    printf("sum=%d", sum1(n, l));
    return 0;
}