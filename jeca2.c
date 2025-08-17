#include<stdio.h>
void main(){
    int i;
    int j;
    int row;
    //int clmn;

    printf("enter the numbers of row:");
    scanf("%d",&row);

    //printf("enter the numbers of clmn:");
    //scanf("%d",&clmn);

        for(i=1;i<=row;i++){
            for(j=1;j<=i;j++){
                printf(" *");
            }
            printf("\n");
        }

}