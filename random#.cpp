#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){
    srand(time(0));

    int DaysUntilExpiration = rand() % 12;

    cout << DaysUntilExpiration << endl;
    return 0; 
}