#include<stdio.h>
void main ()
{
    int a=32;
    int *p;
    p=&a;
    printf("Value of a=%d\n", a);
    printf("Value using pointer=%d\n", *p);
}