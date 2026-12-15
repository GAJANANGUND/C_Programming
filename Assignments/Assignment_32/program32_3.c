/*
3.Write a recursive program which display below pattern.  
Output :   5 4 3 2 1 
*/


#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int i = 5;

    if(i >= 1)
    {
        printf("%d\t",i);
        i--;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}