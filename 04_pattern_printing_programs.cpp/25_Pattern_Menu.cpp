#include <iostream>
using namespace std;

int main() {
    int choice, n;

    cout << "1. Square\n";
    cout << "2. Right Triangle\n";
    cout << "3. Pyramid\n";
    cout << "Choose a pattern: ";
    cin >> choice;

    cout << "Enter size: ";
    cin >> n;

    if (n < 1 || n > 50) {
        cout << "Enter a size from 1 to 50.\n";
        return 0;
    }
    switch (choice) {
        case 1:
            for (int i = 1; i <= n; i++) {
                for (int j = 1; j <= n; j++)
                    cout << "* ";
                cout << '\n';
            }
            break;

        case 2:
            for (int i = 1; i <= n; i++) {
                for (int j = 1; j <= i; j++)
                    cout << "* ";
                cout << '\n';
            }
            break;

        case 3:
            for (int i = 1; i <= n; i++) {
                for (int j = 1; j <= n - i; j++)
                    cout << ' ';
                for (int j = 1; j <= 2 * i - 1; j++)
                    cout << '*';
                cout << '\n';
            }
            break;

        default:
            cout << "Invalid choice.\n";
    }
    return 0;
}

// 1. Square
// 2. Right Triangle
// 3. Pyramid
// Choose a pattern: 1
// Enter size: 9
// * * * * * * * * * 
// * * * * * * * * * 
// * * * * * * * * * 
// * * * * * * * * * 
// * * * * * * * * * 
// * * * * * * * * * 
// * * * * * * * * * 
// * * * * * * * * * 