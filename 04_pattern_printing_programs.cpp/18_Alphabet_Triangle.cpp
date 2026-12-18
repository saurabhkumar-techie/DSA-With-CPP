#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n < 1 || n > 26) {
        cout << "Enter a value from 1 to 26.\n";
        return 0;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout <<static_cast<char>('A' + j - 1) << ' ';
        }
        cout << '\n';
    }

    return 0;
}

// 9
// A 
// A B 
// A B C 
// A B C D 
// A B C D E 
// A B C D E F 
// A B C D E F G 
// A B C D E F G H 
// A B C D E F G H I 