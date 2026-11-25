#include <stdio.h>

int main(void)
{
    int digits=0,n;

    printf("Enter a non-negative number: ");
    scanf("%d",&n);

    do {
        n=n/10;
        digits++;
    } while (n>0);

    printf("The number has %d digits",digits);

    return 0;
}
