#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> d = {1, 2, 3, 4, 5};

    for (int val : d) {
        cout << val << " ";
    }
    cout << endl;

    auto it = d.begin();
    advance(it, 2);
    cout << *it << endl;

    return 0;
}
