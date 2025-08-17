#include<stdio.h>

void main(){
    char opr;
    float a;
    float b;
    float result;

    printf("enter any of these,  +,-,*,/, operators:\n");
    scanf("%c",&opr);

    if(opr=='+' || opr=='-' || opr=='*' || opr=='/'){
        printf("Enter numbers:");
        scanf("%f %f",&a,&b);
    }
    else {
        printf("ayooooooo nigg.");

    }

    switch(opr){
        case '+':
        result=a+b;
        printf("%f+%f=%f",a,b,result);
        break;

        case '-':
        result=a-b;
        printf("%f-%f=%f",a,b,result);
        break;

        case '*':
        result=a*b;
        printf("%f*%f=%f",a,b,result);
        break;

        case '/':
        result=a/b;
        printf("%f/%f=%f",a,b,result);
        break;
    }

}
