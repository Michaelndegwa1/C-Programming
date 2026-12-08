#include <stdio.h>

int main(){

    int myAge=43;
    int *ptrAge=&myAge;

    printf("My age is %d\n", myAge);
    printf("My age is %p\n", &myAge);
    printf("Pointer to my age is %p\n", ptrAge);
    printf("Value at pointer is %d\n", *ptrAge);

    return 0;

}


