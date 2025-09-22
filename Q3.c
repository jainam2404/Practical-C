#include <stdio.h>

int reverse(int num)
{
    int hundreds, tens, units;
    hundreds = num / 100;
    tens = (num / 10) % 10;
    units = num % 10;
    return (units * 100) + (tens * 10) + hundreds;
}
int main()
{
    int num, revers;
    printf("Enter a 3-digit Number: ");
    scanf("%d", &num);
    if (num < 100 || num > 999)
    {
        printf("Error! Enter Valid 3-digit Number \n");
        return 1;
    }
    revers = reverse(num);
    printf("Reversed Number: %d\n", revers);
    return 0;
}