#include<stdio.h>
int cube_num(int n);
int cube_num(int n){
    return n*n*n;
}
int main (){
    int a;
    scanf("%d",&a);
    int d = cube_num(a);
    printf("%d",d);
    return 0;
}
