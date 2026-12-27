#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int _strlen(char in[])
{
    char *p = in;
    int c = 0;
    while (*p != '\0')
    {
        c++;
        p++;
    }
    return c;
}
void _strcpy(char src[], char dest[])
{
    char *p = src;
    char *q = dest;
    while (*p != '\0')
    {
        *q = *p;
        p++;
        q++;
    }
    *q = '\0';
}

bool _strcmp(char s1[], char s2[])
{
    char *p = s1;
    char *q = s2;
    while (*p != '\0' && *q != '\0')
    {
        if (*p != *q)
        {
            return false;
        }
        p++;
        q++;
    }
    return (*p == '\0' && *q == '\0');
}

char *strreverse(char str[])
{
    char *p = str;
    char *q = str + 7;
    while (p <= q)
    {
        int temp = *p;
        *p = *q;
        *q = temp;
        p++;
        q--;
    }
    return str;
}

int main()
{
    char st[] = "chiranth";
    char source[] = "gagan";
    char destination[20];
    char str1[] = "str1";
    char str2[] = "str2";
    int length = _strlen(st);
    printf("%d\n", length);
    _strcpy(source, destination);
    printf("%s\n", destination);
    printf("%d\n", _strcmp(str1, str2));
    printf("%s\n", strreverse(st));
}
