#include <stdio.h>
int factorial(int n)
{
 return ((n==1||n==0)? 1:n* factorial(n-1));

}
int main(){
    int n;
     printf("enter a number:");
     scanf("%d", &n);
     printf("factorial of %d =%d",n,factorial(n));
     return 0;
     }


