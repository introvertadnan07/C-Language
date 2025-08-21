#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool comparator(pair<int, int> p1, pair<int, int> p2) {
    if (p1.second < p2.second) return true;
    if (p1.second > p2.second) return false;
    return p1.first < p2.first;
}

int main() {
    vector<int> vec = {1, 2, 3, 4, 5};

    reverse(vec.begin() + 1, vec.begin() + 3); // reverse elements at index 1 and 2

    for (auto val : vec) {
        cout << val << " ";
    }

    cout << endl;
    return 0;
}
