#include<stdio.h>
#include<stdlib.h> // this is header file provide access to c library


int main(int agrc, char*argv[]){

    int a = atoi(argv[1]); // atoi is a function which convert string in to integer(ascaii to integer) 
    int b = atoi(argv[2]);

    printf("%d\n", a + b);

    return 0;
}

