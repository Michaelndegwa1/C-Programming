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

    int MyInt;
    int myNumbers[4]= {10, 20, 30, 40};

    //get the memory size of and integer variable
    printf("Memory size of MyInt variable is: %d\n", sizeof(MyInt));
    printf("Memory size of myNumbers array is: %d\n", sizeof(myNumbers));
}