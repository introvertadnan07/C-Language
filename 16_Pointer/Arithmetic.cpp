// #include <iostream>
// #include <vector>
// using namespace std;



// int main() {
//     int arr[] = {1, 2, 3, 4, 5};

//     // int a = 10;
//     // int* ptr = &a;

//     // cout << ptr << endl;
//     // ptr--;

//     int* ptr1;
//     int* ptr2;

//     cout << ptr1 << endl;
//     cout << ptr2 << endl;

//     cout << (ptr1 < ptr 2) << endl;
//     return 0;
    
// }



#include <iostream>
#include <vector>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5};

    int* ptr1 = &arr[0];  // Points to first element
    int* ptr2 = &arr[3];  // Points to fourth element

    cout << "Address in ptr1: " << ptr1 << endl;
    cout << "Address in ptr2: " << ptr2 << endl;

    cout << "Is ptr1 < ptr2? " << (ptr1 < ptr2) << endl;

    return 0;
}
