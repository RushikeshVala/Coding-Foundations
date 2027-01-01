#include<stdio.h>
int main(){

    // 01 INR to USD
    
    #define CRTd 93.61 // current doller price
    int dolLer=0,InR=0;
    printf("Enter the INR : ");
    scanf("%d",&InR);
    printf("USD is %f.\n\n",InR/CRTd);

    // 02 three digit rotate to the right
    
    int nUm=0;
    printf("Enter the number : ");
    scanf("%d",&nUm);
    printf("Rotated number is %d.\n\n",(nUm%10)*100+nUm/10);

    // 03 Value print
    printf("10 > 8 > 4 = %d\n",10>8>4);
    
    printf("!2 > -2 = %d\n",!2>-2);
    
    printf("3<0 && 5>0 = %d\n",3<0&&5>0);

    return 0;
}
