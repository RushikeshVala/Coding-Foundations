//This is my first C language programe assignment.

#include<stdio.h>

int main(){

    // Q1 Print "Hello";
    printf("Hello\n");

    // Q2 print Hello in first line and Students in second line
    printf("Hello\nStudents\n");

    // Q3Sum of two integer 
    int a=0,b=0,c=0;
    printf("Enter the two integer : ");
    scanf("%d%d",&a,&b);
    c=a+b;
    printf("Sum is %d.\n",c);

    // Q4 Area of Rectangle
    int rect_length=0,rect_width=0,rect_area=0; // Declearation length, width and area
    printf("Enter the length and width of rectangle : ");
    scanf("%d%d",&rect_length,&rect_width);
    printf("Area of rectangle is %d.\n",rect_length*rect_width);

    // Q5 Square of number
    int number=0;
    printf("Enter the number : ");
    scanf("%d",&number);
    printf("Square of number is %d.\n",number*number);

    // Q6 area of circle
    float radius_circle=0;
    printf("Enter the radius : ");
    scanf("%f",&radius_circle);
    printf("Area of circle is %.2f.\n",3.14*radius_circle*radius_circle);

    return 0;
}




//This first C language code of my learning journy.
//By Rushikesh Vala.