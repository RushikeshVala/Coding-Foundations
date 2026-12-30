// Second C language program 
#include<stdio.h>

int main(){

    // Q1 Average of three integers
    int a1=0,a2=0,a3=0;
    float avg=0;
    printf("Enter the three numbers : ");
    scanf("%d%d%d",&a1,&a2,&a3);
    avg=(a1+a2+a3)/3.0;
    printf("Avarege of numbers is %.3f\n", avg);

    // Q2 Circumference of circle
    int radIus=0;
    float circumFerence=0.0;
    printf("Enter the radius of circle : ");
    scanf("%d",&radIus);
    circumFerence=2*3.14*radIus;
    printf("Circumference of circle is %0.3f\n",circumFerence);

    // Q3 Simple interest
    float ammount=0,time=0,interest_rate=0;
    printf("Enter the ammount, rate and time : ");
    scanf("%f%f%f",&ammount,&interest_rate,&time);
    printf("Interest is %f\n",(ammount*interest_rate*time)/100);

    // Q4 Volume of cuboid
    float cuboid_Length=0,cuboid_Width=0,cuboid_Height=0;
    printf("Enter the length, width and height of cuboid : ");
    scanf("%f%f%f",&cuboid_Height,&cuboid_Length,&cuboid_Width);
    printf("Volume of cuboid is %.3f\n",cuboid_Length*cuboid_Width*cuboid_Height);

    // Q5 25 banana price using dozen price
    int cost_Price=0,selling_Price=0;
    printf("Enter the cost and selling price of banana : ");
    scanf("%d %d",&cost_Price,&selling_Price);
    printf("Loss or Profit is %f\n",(selling_Price-cost_Price)*25/12.0);

    return 0;
}



// ...