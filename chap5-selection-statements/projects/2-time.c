#include<stdio.h>
int main(){
    int  n;
    printf("Enter the number");
    scanf("%d",&n);
    n=n-12;
    if(n==0){
        printf("wakey  wakey it's 12'o clock");
    }
    else{
        printf("eating tem %d", n);
    }
}

