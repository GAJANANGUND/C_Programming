#include <stdio.h>
int main()
{
    int Arr[4] = {10,20,30,40};
    printf("%d \n",Arr);
    printf("%d \n",&Arr);
    printf("%d \n"),&(Arr[0]);
    printf("%d \n",Arr[2]);
    return 0;
}