#include <stdio.h>

int main(void)
{
    int i,n;
    printf("Enter the number to check: ");
    scanf("%d",&n); 

    for(i = 2;i*i<=n;i++) {
        if(n%i==0) 
            break;
    }
    if(i*i<=n) {
        printf("This is not a prime number, %d is divisible by %d",n,i);
    } else {
        printf("This is a prime number");
    }

    return 0;
}
