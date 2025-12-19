#include<stdio.h>
#include<stdlib.h>

int main(){

    // int arr[10];  // Static memory allocation (40 bytes data use hoga) 

    int*arr; 
    arr = (int*)malloc(5 * sizeof(int));  // malloc function 

    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 40;
    arr[4] = 50;


    /*
      depend on system alag alg value dega 
      and ye ek sath value assign krega
    */

    return 0;
}

/*
    Dynamic memory allocation   we use dynamiv taki changes kr ske
    malloc
    free
    realloc

    jb float ko float me rhne de tb vo implicit 
*/


// jb int ko float me print krate h tb explicit & vice versa
