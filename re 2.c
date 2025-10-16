#include<stdio.h>
void main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    printf("sum of first %d number is= %d", n, sum(n));
    return 0;
}
int sum(int n)
{
    if(n==0)
        return 0;
    else
        return  n + sum(n-1);
}

