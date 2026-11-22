#include<stdio.h>
void largest_pointer(int *a,int *b,int *c){
    int temp;
    if(*a>*b && *a>*c){
        printf("%d",*a);
    }
    else if(*b>*a && *b>*c){
        printf("%d",*b);
    }
    else if(*c>*a && *c>*b){
        printf("%d",*c);
    }
}
int main (){
    int a,b,c;
    scanf("%d %d %d",&a ,&b,&c);
    largest_pointer(&a,&b,&c);
    return 0 ;
}