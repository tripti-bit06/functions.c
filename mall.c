#include<stdio.h>
#include<stdlib.h>

int main(){

    int* arr;
    arr = (int*)calloc(5, sizeof(int)); 

    free(arr); // agar koi value nhi h toh compiler usse baar baar dekhta nhi h 

    /*  by default zero store kra lega
        and ye block me assign krega value */ 

    return 0;
}


/*   Complie:-   jb gcc vala code chlta h vo code ko check krega 
and      Run:-   code ko run krta h for output
*/