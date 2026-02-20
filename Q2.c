#include<cs50.h>
#include<stdio.h>

void add ( int a , int b )
{
    int sum;
    if (a>0 && b>0)
        {
            sum= a+b;
            printf("The sum is: %d\n", sum);

        }

}

int main()
{
    int a= get_int ("Enter a: \n");
    int b= get_int ("Enter b: \n");
     add(a, b);
     return 0;
}
