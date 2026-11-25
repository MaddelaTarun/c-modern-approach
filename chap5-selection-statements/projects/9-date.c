// program the user to enter two dates and indicates which comes earlier

#include <stdio.h>

int main(void)
{
    int d1,m1,y1,d2,m2,y2;

    printf("Enter the first date(dd/mm/yy): ");
    scanf("%2d/%2d/%2d",&d1,&m1,&y1);

    printf("Enter the second date(dd/mm/yy): ");
    scanf("%2d/%2d/%2d",&d2,&m2,&y2);

    if(y1>y2) {
        printf("The second date: %02d/%02d/%02d comes earlier",d2,m2,y2);
    } else if(y2>y1) {
        printf("The first date: %02d/%02d/%02d comes earlier",d1,m1,y1);
    } else if(y1==y2) {
        if (m1>m2) {
            printf("The second date: %02d/%02d/%02d comes earlier",d2,m2,y2);
        } else if (m1<m2) {
            printf("The first date: %02d/%02d/%02d comes earlier",d1,m1,y1);
        } else if(m1==m2) {
            if (d1>d2) {
                printf("The second date: %02d/%02d/%02d comes earlier",d2,m2,y2);
            } else if(d1<d2) {
                printf("The first date: %02d/%02d/%02d comes earlier",d1,m1,y1);
            } else if(d1==d2) {
                printf("Both the dates entered are the same date.");
            }
        }
    }

    return 0;
}
