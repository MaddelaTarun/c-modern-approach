// user specifies no of days in the month and the day of the week on which the month begins

#include <stdio.h>

int main(void)
{
    int n,st,count=0;
    printf("Enter the number of days in the month: ");
    scanf("%d",&n);
    printf("Enter starting day of the week (1: Sun, 7: Sat): ");
    scanf("%d",&st);

    for(int i=1;i<st;i++) {
        printf("    ");
        count++;
    }
    for(int i=1;i<=n;i++) {
        printf("%4d",i);
        count++;

        if (count%7==0) {
            printf("\n"); 
        }
    }
    // printf("\n");
    return 0;
}
