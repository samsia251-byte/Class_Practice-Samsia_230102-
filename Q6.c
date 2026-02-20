#include <cs50.h>
#include <stdio.h>

int tempAdvisor ( int temp , int fan )
{
    if (temp<20 && fan==0)
    {
        return 1;
    }
    else if (temp<20 && fan==1)
    {
        return 4;
    }
    else if (temp>=20 && temp<=30)
    {
       return 2;
    }
    else if (temp>30 && fan==0)
    {
        return 3;
    }
    return 0;
}
int main()
{
    int temp = get_int("Enter the Temperature: ");
    int fan = get_int ("Enter 1 (if fan is on) or enter 0(if fan is off): ");
    int result = tempAdvisor(temp,fan);

    if(result==1)
    {
        printf("Turn ON the fan");
    }
    else if(result==2)
    {
        printf("Temperature is normal");
    }
    else if(result==3)
    {
        printf("Turn ON fan immediately");
    }
    else if(result==4)
    {
        printf("Fan alnning");
    }
    else
    {
        printf("No action needed");
    }
    printf("\n");
    return 0;
}
