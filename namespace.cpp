#include <iostream>
using namespace std;

namespace A{
    int x = 4;
    
        namespace B{
            int x = 9;
        
            void test(){
                cout << A::x << endl;
            }
        }
    }

int main (){
    A::B::test();
    return 0;
}