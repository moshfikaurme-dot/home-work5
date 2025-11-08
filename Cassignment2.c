//write a C program to find the perfect number within a given number of ranges.

#include <stdio.h>
int main()
{
    int num, upper;
    printf("Enter an input number: ");
    scanf("%d", &num);
    printf("Enter an upper limit: ");
    scanf("%d", &upper);
    int sum = 0;
    for (int i = 1; i <= upper - 1; i++)
    {
        if (sum == num)
        {
            printf("%d is a perfect number\n", num);
            break;
        }
        else
        {
            sum += i;
        }
    }
    printf("There are no more perfect numbers in this range\n");
    return 0;
}