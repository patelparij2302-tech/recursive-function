#include<stdio.h>
#include<conio.h>
 void main()
 {

        void recnatural(int);
        clrscr();
        recnatural(10);
        getch();
 }
 void recnatural(int n)
 {
     if(n==0)
        return;
     else
        {
        recnatural(n-1);
        printf("%d\n",n*2-1);
     }
 }
