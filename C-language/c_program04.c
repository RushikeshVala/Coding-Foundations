#include<stdio.h>

int main(){

    // 1. Size of character constant.
    printf("Size of A is %lu.\n",sizeof('A')); // %d give warning use %lu for sizeof

    // 2. sizeof real costant.
    printf("Size of 3.4 is %lu.\n",sizeof(3.4));// %d give warning use %lu for sizeof

    // 3. character increament
    char ch='A';
    ch++;
    printf("Increament is %c.\n\n",ch);

    // 4. Swap two integer
    int a=12,b=53,temp=0;
    printf("1. Swap two integer\n");
    printf("a=%d, b=%d\n",a,b);
    temp=a;
    a=b;
    b=temp;
    printf("a=%d, b=%d\n\n",a,b);

    // 5. Swap two integer using +,-
    a=34,b=76;
    printf("2. Swap two integer using +,-.\n");
    printf("a=%d, b=%d\n",a,b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("a=%d, b=%d\n\n",a,b);

    // 6. Swap two integer using *,/
    printf("3. Swap two integer using *,/.\n");
    a=24,b=65;
    printf("a=%d, b=%d\n",a,b);
    a=a*b;
    b=a/b;
    a=a/b;
    printf("a=%d, b=%d\n\n",a,b);

    // 7. Swap two integer using ^
    a=45,b=32;
    printf("4. Swap two integer using XOR(^).\n");
    printf("a=%d, b=%d\n",a,b);
    a=a^b;
    b=a^b;
    a=a^b;
    printf("a=%d, b=%d\n\n",a,b);

    // 8. Swap two integer using oneline
    printf("5. Swap two integer using oneline.\n");
    a=21,b=59;
    printf("a=%d, b=%d\n",a,b);
    a=a+b-(b=a);
    printf("a=%d, b=%d\n",a,b);

    return 0;
}


//...