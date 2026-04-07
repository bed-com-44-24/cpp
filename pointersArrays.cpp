#include <iostream>
using namespace std;

int main(){

    int numberArrays[5];

    int* pPointer = nullptr;

    //assign the address to the first element to the first pointer
    pPointer = numberArrays;

    *pPointer = 10; //assign a value to the first element

    /*inrement pointer using pointer arithmetic tp assign the address of the second element to the pointer*/
    pPointer++;
    *pPointer = 20;//assign a value to the second element

    //assign address of the third element to the pointer 
    pPointer = &numberArrays[2];
    *pPointer = 30; // assign a value to the third element
    
    /*assign the value to the fourth element to the pointer using pointer arithmetic*/
     
    pPointer = numberArrays + 3;
    *pPointer = 40; // assign a value to the pointer

    //assign the address to the first element to the pointer

    pPointer = numberArrays;

    /*assign a value to the fifth element using indirection and pointer arithmetic*/

    *(pPointer + 4) = 50;

    //iterate and output all the elements in the array

    for(int n = 0; n < 5; n++){
        cout << numberArrays[n] << "," ;
    }

    return 0;







}