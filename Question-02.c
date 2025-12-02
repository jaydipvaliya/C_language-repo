#include <stdio.h>

int main(){
    int a,b;
    a=10;
    b=20;

    int *p1=&a;
    int *p2=&b;

    printf("swaped numbers: \n");

    printf("a=%d\n",*p2);
    printf("b=%d\n",*p1);
    return 0;
}