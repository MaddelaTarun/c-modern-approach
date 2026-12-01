// modified square2 so that it pauses after every 24 squares and display message, hit enter to continue
#include <stdio.h>

int main(void)
{
    int n;
    printf("This program prints a table of squares. \n");
    printf("Enter number of entries in table: ");
    scanf("%d",&n);

    while (getchar()!='\n') {
        ; 
    }

    for (int i=1; i<=n; i++) {
        printf("%5d%10d",i,i*i); 
        printf("\n");
        if(i%24==0) {
            printf("Press Enter to continue...");
            if(getchar()!='\n') {
                break;
            }
        }
    }
    return 0;
}
