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

    string s = "bca";
    next_permutation(s.begin(), s.end());
    
    cout << s << endl;
    return 0;
}
