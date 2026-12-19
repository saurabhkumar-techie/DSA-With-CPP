#include <iostream>
using namespace std;
int main() {
    int n,
    sum = 0;
    cout << "Enter a number: ";
    cin >> n;
    
    if (n < 0)
        n = -n;
    while (n > 0) {
        int digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }

    cout << "Sum of digits = " << sum;

    return 0;
}