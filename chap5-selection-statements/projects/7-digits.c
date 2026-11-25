#include <stdio.h>

int main(void) {
    int n1,n2,n3,n4; // 21 43 10 35
    int min1,max1,min2,max2;
    int largest, smallest;

    printf("Enter the four integers: ");
    scanf("%d %d %d %d",&n1,&n2,&n3,&n4);

    if(n1>n2) {
        min1 = n2;
        max1 = n1;
    } else {
        min1 = n1;
        max1 = n2;
    }

    if(n3>n4) {
        min2 = n4;
        max2 = n3;
    } else {
        min2 = n3;
        max2 = n4;
    }

    if(min1>min2) {
        smallest = min2;
    } else {
        smallest = min1;
    }

    if(max1<max2) {
        largest = max2;
    } else {
        largest = max1;
    }

    printf("The largest digit is %d\n",largest);
    printf("The smallest digit is %d\n",smallest);
}
