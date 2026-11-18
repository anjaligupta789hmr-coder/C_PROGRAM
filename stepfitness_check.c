#include<stdio.h>
int main (){
    int n ,steps , points = 0;
    scanf("%d",&n);
    int i = 1;
    while(i<=n){
        scanf("%d",&steps);
        i++;
    if(steps>12000){
        points = points+25;

    }
    if(steps>=6000 && steps<=12000){
        points = points + 15;
    }
    if(steps<6000){
        points = points + 5;
    }
    }
    printf("%d\n",points);
    return 0;
}