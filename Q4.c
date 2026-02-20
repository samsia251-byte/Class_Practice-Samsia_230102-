#include <cs50.h>
#include <stdio.h>

int square(int n);

int main()
{
    int n = get_int("Enter n: ");
    int result = square(n);
    printf("%d\n", result);
    return 0;
}

int square(int n)
{
    return n * n;
}
