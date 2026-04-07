#include <iostream>
using namespace std;

int main(){

    int firstvalue;
    int secondvalue;
     
    int* pPointer = nullptr;

    //assign the pointer with the address of the first value
    pPointer = &firstvalue;
    *pPointer = 10; //indirection

    //assign the pointer with the address of the second value
    pPointer = &secondvalue;
    *pPointer = 20; //indirection

    cout << "The firstvalue is: " << firstvalue << '\n';
    cout << "The secondvalue is: " << secondvalue << '\n';

    return 0;


}