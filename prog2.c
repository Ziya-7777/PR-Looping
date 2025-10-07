#include <stdio.h>

int main()
{

    int n,digits=0;

    printf("Enter n:");
    scanf("%d",&n);

    while (n!=0)
    {
        n=n/10;
        digits++;
    }

    printf("Total number of digits is: %d",digits);


    return 0;
    
}