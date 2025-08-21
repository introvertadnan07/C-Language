#include <iostream>
using namespace std;

int main() {
    int n = 113;
    int sum = 0;
    
    for(int i=1; i<=n; i++) {
        sum += i;
        if(i == 15) {
            break; //keywords 
        }
    }

    cout << "sum = " << sum << endl;
    return 0;

    
}


