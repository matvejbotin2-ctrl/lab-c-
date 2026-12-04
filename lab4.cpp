#include <iostream>

using namespace std;

int main() {
    int x, i;
    cin >> x >> i;
    int bit = (x >> i) & 1;
    
    cout << bit << "\n";
    
    return 0;
}