// Reverse any digit number

#include <stdio.h>

int main(void)
{
    int num,rev=0,rem;
    printf("Enter the number to be reversed: ");
    scanf("%d",&num);

    while (num!=0) {
        rem=num%10; 
        rev=(rev*10)+rem;
        num=num/10;
    }
    printf("%d\n",rev);
    return 0;
}
