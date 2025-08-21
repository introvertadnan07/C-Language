#include <iostream>
#include <vector>
using namespace std;

int main() {
//     int a = 10;
//     int* ptr = &a;

//    int** parPtr = &ptr;

//    cout << &ptr << endl;
//    cout << parPtr << endl;

//Derefrence Oprator

int a = 10;
int* ptr = &a;

int** parPtr = &ptr;

cout << *(parPtr) << endl;
cout << *(ptr) << endl;

return 0;
}
