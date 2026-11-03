#include<stdio.h>
int  add( int a,int b );//declaration
int main (){
    int a,b;
    scanf("%d %d" ,&a,&b);
    int sum = add(a,b);//function calling
    printf("%d",sum);
    return 0;
}
int add(int a,int b){
    return a+b;
}
