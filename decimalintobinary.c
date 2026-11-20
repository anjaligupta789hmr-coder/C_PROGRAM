#include<stdio.h>
void binarydec(int dec){
    int rem , place = 1 , bin = 0;
    while(dec>0){
        rem = dec % 2 ;
        bin = bin + rem * place;
        place = place * 10;
        dec = dec / 2;
    }
    printf("%d",bin);
}
int main (){
    int dec;
    scanf("%d",&dec);
    binarydec(dec);
    return 0;
}