#include<stdio.h>

void main(){
    int a=10;
    int*ptr;
    a=12;
    ptr=&a;
    printf("%d %d \n",a,ptr);
    printf("%d %d\n",a,*ptr);
    printf("%d",&a);
    //printf("my self aiyush dhar.");
}
