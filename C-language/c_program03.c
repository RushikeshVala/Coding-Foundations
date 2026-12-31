#include<stdio.h>

int main(){

    // 1. Character to ASCII
    char alphabet=0;
    printf("Enter the character : ");
    scanf("%c",&alphabet);
    printf("ASCII of %c is %d.\n",alphabet,alphabet);

    // 2. ASCII to Character
    int ascii=0;
    printf("Enter the ascii code : ");
    scanf("%d",&ascii);
    printf("Character of %d is %c.\n",ascii,ascii);

    // 3. Three character to ASCII
    char char1=0,char2=0,char3=0;
    printf("Enter 3 character : ");
    scanf("%c %c %c",&char1,&char2,&char3);
    printf("ASCII of %c is %d, %c is %d, %c is %d.\n",char1,char1,char2,char2,char3,char3);

    // 4. Last Digit of given number
    int number=0;
    printf("Enter the number : ");
    scanf("%d",&number);
    printf("Last digit of given number is %d.\n",number%10);

    // 5. Print given number without last digit
    int num=0;
    printf("Enter the number : ");
    scanf("%d",&num);
    printf("Number without last digit is %d.\n",num/10);

    return 0;
}