#include <stdio.h>

int main(){
    int num;
    scanf("%d",&num);
    if(num>0){
        printf("%d is positive number",num);
    }
    else if(num<0){
        printf("%d is nagetive number",num);
    }
    else{
        printf("%d is zero",num);
    }
    return 0;
}