// progrm that prompts the user to enter a number n, then prints all even square between 1-n

#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    for(int i=2;i*i<=n;i+=2) {
        printf("%d\n",i*i);
    }

    return 0;
}
