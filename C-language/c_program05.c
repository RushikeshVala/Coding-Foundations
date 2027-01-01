#include<stdio.h>

int main(){

    // 01. Sum of digits of three digits number
    int number=0;
    printf("Enter the three digit number : ");
    scanf("%d",&number);
    printf("Sum of digits is %d.\n\n",number/100+number/10%10+number%10);

    // 02. '+' ASCII 
    printf("+ ASCII is %d.\n\n",'+');

    // 03. sizeof int, float, char and double
    printf("char size = %lu\n",sizeof(char));
    printf("int size = %lu\n",sizeof(int));
    printf("float size = %lu\n",sizeof(float));
    printf("double size = %lu\n\n",sizeof(double));

    // 04. last digit become zero in number
    int num=0;
    printf("Enter the number : ");
    scanf("%d",&num);
    printf("New number is %d.\n\n",num/10*10);

    // 05. Concat number and last digit 
    int numb=0,lDigit=0;
    printf("Enter the number : ");
    scanf("%d",&numb);
    printf("Enter the digit : ");
    scanf("%d",&lDigit);
    printf("Concat number is %d\n",numb*10+lDigit);

    return 0;

}