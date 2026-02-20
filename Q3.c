#include<cs50.h>
#include<stdio.h>

void check_even ( int n )
{

    if (n>0 && n%2==0)
    {
        printf("%d is Even.\n",n);
    }
    else if(n>0){
        printf("%d is Odd.\n",n);
    }

}
int main()
{
    int n = get_int ("Enter n: \n");

     check_even(n);
     return 0;

}


