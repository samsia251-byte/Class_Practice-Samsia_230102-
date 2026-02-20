#include<cs50.h>
#include<stdio.h>

int add ( int a , int b )
{
    return a + b;

}

int main()
{
    int a= get_int ("Enter a: \n");
    int b= get_int ("Enter b: \n");
     printf("%d\n", add(a, b));
     return 0;
}
