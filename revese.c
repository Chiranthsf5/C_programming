#include <stdio.h>
#include <math.h>

int reverse(int nums, int len)
{
    int res = 0;
    for (int i = 0; i < len; i++)
    {
        int r = nums % 10;
        res = (res * 10) + r;
        nums /= 10;
    }
    return res;
}

int main()
{
    int n, length;
    printf("Enter the number\n");
    scanf("%d", &n);
    printf("Enter the length\n");
    scanf("%d", &length);
    printf("reverse of the number %d i s  %d ", n, reverse(n, length));

    return 0;
}