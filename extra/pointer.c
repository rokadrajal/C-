#include<stdio.h>
#include<conio.h>


int main()
{

    int a = 10;
    int b = 11;
    int c = 12;
    int *p;
    p = &a;
    int *q;
    q = &b;

    int *g;
    g = &c;

    printf("%u\n",p);
     printf("%u\n",q);
     printf("%u\n",g);

     float d = 12.5;
     float *r;
     r = &d;

     printf("%u\n",r);


   char z = 'r';

   char *p3;
   p3 = &z;

   printf("Address of r = %u\n",p3);

   char zz = 'r';

   int *p5;
   p5 = &zz;

   printf("Address of zz = %u\n",p5);

   char* x = "ram";

   char *p4;
   p4 = &x;

   printf("Address of x = %u\n",p4);

    int arr[5] = {10,20,30,40,50};

    int *gab;
    gab = &arr;

    for(int i=0; i<5; i++)
    {
        printf("arr[%d] = %u\n",i,gab+i);
    }

    float arr1[5] = {1.2,2.5,3.7,4.0,5.9};

    float *bady;
    bady = &arr1;

    for(int i=0; i<5; i++)
    {
        printf("%f = %u\n",*(bady+i),bady+i);
    }

    char arr2[5] = {'a' , 'b' , 'c' , 'd' , 'e'};

    char *bady1;
    bady1 = &arr2;

    for(int i=0; i<5; i++)
    {
        printf("%d= %u\n",*(bady1+i),bady1+i);
    }

    int add = 10;
    printf("%zu byte\n",sizeof(add));

    float add2 = 10.6;
    printf("%zu byte\n",sizeof(add2));

    char add3 = 'r';
    printf("%zu byte\n",sizeof(add3));

    char add4[] = "ramdev";
    printf("%zu byte\n",sizeof(add4));

}