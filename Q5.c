#include <stdio.h>

int main() {
    int i,j;
    int num;
    for ( i = 1; i <=5; i++)
    {
        num=(11-i)*(11-i);
        for ( j = 1; j <= i; j++)
        {
            printf("%d ",num);
        }
        printf("\n");
    }
    
    return 0;
}