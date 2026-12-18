#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    if (n < 1 || n > 20) {
        cout << "Enter a number from 1 to 20.\n";
        return 0;
    }
    for (int i = 0; i < n; i++) {
        long long value = 1;

        for (int j = 0; j <= i; j++) {
            cout << value << ' ';
            value = value * (i - j) / (j + 1);
        }
        cout << '\n';
    }
    return 0;
}

// 9
// 1 
// 1 1 
// 1 2 1 
// 1 3 3 1 
// 1 4 6 4 1 
// 1 5 10 10 5 1 
// 1 6 15 20 15 6 1 
// 1 7 21 35 35 21 7 1 
// 1 8 28 56 70 56 28 8 1 