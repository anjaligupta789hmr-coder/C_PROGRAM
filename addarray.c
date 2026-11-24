#include<stdio.h>
int main (){
    int n;
    scanf("%d",&n);
    int arr[n];
    int res = 0;
    for(int i = 0;i<n;i++){
        scanf("%d",&arr[i]);
         res = res + arr[i];
    }
    printf(" sum : %d\n",res);
    return 0;
}