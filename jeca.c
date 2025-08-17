#include<stdio.h>
void main(){
 int i,n;
 int trm1=0;
 int trm2=1;
 int nxt_trm=trm1+trm2;
      
      printf("enter terms:\n");
      scanf("%d",&n);

      printf("the series:%d %d ",trm1,trm2);

        for(i=3;i<=n;++i){
            printf("%d ",nxt_trm);
            trm1=trm2;
            trm2=nxt_trm;
            nxt_trm=trm1+trm2;

        }

}


  

