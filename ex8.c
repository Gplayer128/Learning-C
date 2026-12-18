#include <stdio.h>

int main()
{
    int exp = 1;
    int n = 10;
    
    printf("N \t 10*N \t 100*N \t 1000*N \n");

    for(int i = 1; i < 6; i++)
    {
        printf("%d \t %d \t %d \t %d \n", i, n*i, n*10*i, n*100*i);
    }


    return 0;
}