#include <iostream>
using namespace std;
int gcd(int a, int b) {
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}
int main() {
    int n;
    while (cin >> n && n != 0) {
        long long g = 0;
        for (int i = 1; i < n; i++) {
            for (int j = i + 1; j <= n; j++) {
                g += gcd(i, j);
            }
        }
        cout << g << "\n";
    }
    return 0;
}
