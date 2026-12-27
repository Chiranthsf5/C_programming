#include <stdio.h>
#include <math.h>
// 0,1,1,2,3,5,8,13
int fibonacci(int n)
{
    if (n == 0 || n == 1)
    {
        return n;
    }
    int f1 = 0, f2 = 1, f3;
    for (int i = 2; i <= n; i++)
    {
        f3 = f1 + f2;
        f1 = f2;
        f2 = f3;
    }
    return f3;
}

int rec_fib(int n) // 5
{
    if (n == 0 || n == 1)
    {
        return n;
    }
    return rec_fib(n - 1) + rec_fib(n - 2);
    // r(4)       +r(3)
    // r(3) + r(2)   r(2)+1
    // r(2)+1+1   +   1+1+0
    // 1+1+1+0   +    3
    // 5
}

void printfib(int n)
{
    if (n == 0 || n == 1)
    {
        return;
    }

    int f1 = 0, f2 = 1, f3;
    printf("%d\t %d\t ", f1, f2);
    for (int i = 2; i <= n; i++)
    {
        f3 = f1 + f2;
        f1 = f2;
        f2 = f3;
        printf("%d\t", f3);
    }
    printf("\n");
}

int main()
{
    int n;
    printf("Eneter the n\n");
    scanf("%d", &n);
    printf("%d th fib number is %d\n", n, fibonacci(n));
    printf("%d th fib number is %d\n", n, rec_fib(n));
    printfib(n);
    for (int i = 0; i <= n; i++)
    {
        printf("%d\t", rec_fib(i));
    }

    return 0;
}