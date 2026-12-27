#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <math.h>

int my_pow(int base, int power)
{
    int ans = 1;
    for (int i = 0; i < power; i++)
    {
        ans = ans * base;
    }
    return ans;
}
bool is_arm(int nums, int n)
{
    int temp = nums;
    int sum = 0;
    while (temp > 0)
    {
        int r = temp % 10;
        sum = sum + my_pow(r, n);
        temp = temp / 10;
    }
    if (sum == nums)
    {
        return true;
    }
    return false;
}

int main()
{
    int n, len;
    printf("Enter the number\n");
    scanf("%d", &n);
    printf("Enter the length\n");
    scanf("%d", &len);
    printf("status id %d", is_arm(n, len));

    return 0;
}