#include<stdio.h>
#include<stdlib.h>

int main(){
   
    int*arr; 
    arr = (int*)malloc(5 * sizeof(int));  // malloc function 

    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 40;
    arr[4] = 50;

    for (int i = 0; i < 9; i++){
        printf("%d\n", arr[i]);
    }

    printf("_ _ _ _ _ _ _ _ _ _ _ _ \n");
    arr = realloc(arr, 7* sizeof(int)); 
    
    /* realloc se change kr rhe h (malloc aur calloc se isliye bnaya taki realloc se change kr de)*/

    arr[5] = 60;
    arr[6] = 70;


     for (int i = 0; i < 9; i++){
        printf("%d\n", arr[i]);
    }

    return 0;
}
