#include <stdio.h>

int fact(int N){
    if (N==0)return 1;
    if (N==1)return 1;

    return N*fact(N-1);
}

int main(){
    int n;
    scanf("%d",&n);
    
    printf("%d",fact(n));

    return 0;
}