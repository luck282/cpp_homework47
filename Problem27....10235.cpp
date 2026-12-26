#include <iostream>
using namespace std;
int isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}
int reverseNum(int x) {
    int rev = 0;
    while (x > 0) {
        rev = rev * 10 + x % 10;
        x /= 10;
    }
    return rev;
}
int main() {
    int n;
    while (cin >> n) {
        if (!isPrime(n)) {
            cout << n << " is not prime.\n";
        } else {
            int r = reverseNum(n);
            if (r != n && isPrime(r)) {
                cout << n << " is emirp.\n";
            } else {
                cout << n << " is prime.\n";
            }
        }
    }
    return 0;
}
