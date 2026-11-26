// program to find largest in series of numbers entered by the user

#include <stdio.h>

int main(void)
{
    float n1=0,n2;
    // printf("enter a number: ");
    // scanf("%f",&n1);
    for(;;) {
        printf("enter a number: ");
        scanf("%f",&n2);
        if(n2<=0)
            break;
        if(n2>n1) {
            n1 = n2;
        }
    }
        printf("the largest number entered was %.3f",n1);
    return 0;
}
