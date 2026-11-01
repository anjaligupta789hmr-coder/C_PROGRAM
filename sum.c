#include<stdio.h>
float squarearea (float n);
int main (){
    int sum =0 ;
    int number ;
    scanf("%d",&number);
    while(number!=0){
        sum = sum + number;
        scanf("%d",&number);
    }
    printf("sum:%d",sum);
    return 0;
}