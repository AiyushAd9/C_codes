//#include<stdio.h>
//void main(int argc,char *argv[]){
  //  int i;
    //for(i=0;i<argc;i++){
      //  printf("argument %d:%s\n",i,argv[i]);
       // printf("argument %d:%s\n",i,);
       // printf("world!\n");

    //}
//}
// C program named mainreturn.c to demonstrate the working
// of command line arguement
#include <stdio.h>

// defining main with argumentsje
int main(int argc, char* argv[])
{
	printf("You have entered %d arguments:\n", argc);

	for (int i = 0; i < argc; i++) {
		printf("%s\n", argv[i]);
	}
	return 0;
}

