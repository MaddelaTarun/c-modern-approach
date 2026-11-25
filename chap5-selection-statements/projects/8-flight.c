// asks user to enter a time, and then display departure and arrival time for flight whose dept time is closest.

#include <stdio.h>

int main(void)
{
    int depTime_h, depTime_m, inMins;
    int d1, d2, d3, d4, d5, d6, d7, d8;

    printf("Enter a 24-hour time:(hh:mm) ");
    scanf("%d:%d", &depTime_h, &depTime_m);

    inMins = (depTime_h * 60) + depTime_m;

    d1 = (8 * 60) + 00;
    d2 = (9 * 60) + 43;
    d3 = (11 * 60) + 19;
    d4 = (12 * 60) + 47;
    d5 = (14 * 60) + 00;
    d6 = (15 * 60) + 45;
    d7 = (19 * 60) + 00;
    d8 = (21 * 60) + 45;

    if (inMins <= d2) {
        if ((inMins - d1) < (d2 - inMins)) {
            printf("closest departure time is 8:00 A.M, arriving at 10:16 A.M\n");
        } else {
            printf("closest departure time is 9:43 A.M, arriving at 11:52 A.M\n");
        }
    } else if (inMins <= d3) {
        if ((inMins - d2) < (d3 - inMins)) {
            printf("closest departure time is 9:43 A.M, arriving at 11:52 A.M\n");
        } else {
            printf("closest departure time is 11:19 A.M, arriving at 1:31 P.M\n");
        }
    } else if (inMins <= d4) {
        if ((inMins - d3) < (d4 - inMins)) {
            printf("closest departure time is 11:19 A.M, arriving at 1:31 P.M\n");
        } else {
            printf("closest departure time is 12:47 P.M, arriving at 3:00 P.M\n");
        }
    } else if (inMins <= d5) {
        if ((inMins - d4) < (d5 - inMins)) {
            printf("closest departure time is 12:47 P.M, arriving at 3:00 P.M\n");
        } else {
            printf("closest departure time is 2:00 P.M, arriving at 4:08 P.M\n");
        }
    } else if (inMins <= d6) {
        if ((inMins - d5) < (d6 - inMins)) {
            printf("closest departure time is 2:00 P.M, arriving at 4:08 P.M\n");
        } else {
            printf("closest departure time is 3:45 P.M, arriving at 5:55 P.M\n");
        }
    } else if (inMins <= d7) {
        if ((inMins - d6) < (d7 - inMins)) {
            printf("closest departure time is 3:45 P.M, arriving at 5:55 P.M\n");
        } else {
            printf("closest departure time is 7:00 P.M, arriving at 9:20 P.M\n");
        }
    } else if (inMins <= d8) {
        if ((inMins - d7) < (d8 - inMins)) {
            printf("closest departure time is 7:00 P.M, arriving at 9:20 P.M\n");
        } else {
            printf("closest departure time is 9:45 P.M, arriving at 11:58 P.M\n");
        }
    } else {
        printf("closest departure time is 9:45 P.M, arriving at 11:58 P.M\n");
    }

    return 0;
}
