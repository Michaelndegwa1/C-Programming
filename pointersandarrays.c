#include <stdio.h>

// int main(){

//     int myArray[7] = {10, 20, 30, 40, 50, 100, 200};
//     int *ptr = myArray;

//     printf("Array elements are:\n");
//     for(int i = 0; i < 7; i++){
//         printf("Value at index %d is %d\n", i, *(ptr + i));
//     }

//     return 0;
// }


// int main(){
//     int myNumbers[4] = {10, 20, 30, 40};

//     int i;

//     for (i=0; i<4; i++){
//         printf("%p \n", myNumbers[i]);

//     } this is a code for printing the address of each element in the array
// }



int main(){


    int myNumbers[4]= {10, 20, 30, 40};
    int *ptr = myNumbers;
    int i;
    //get memory address of the first element in the array
    printf("Address of first element: %p\n", &myNumbers[0]);

    //get memory adress of myNumbers array
    printf("Address of myNumbers array: %p\n", myNumbers);

    //get the value of the first element in the array
    printf("Value of first element: %d\n", *myNumbers);

    //get the value of the second element in the array
    printf("Value of second element: %d\n", *(myNumbers + 1));

    for (i = 0; i < 4; i++){
        printf("Value at index %d is %d\n", i, *(ptr + i));

    }

    return 0;
}