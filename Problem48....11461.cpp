#include <iostream>
using namespace std;
int main() {
    long long a, b;
    while (cin >> a >> b) {
        if (a == 0 && b == 0) break;

        long long cnt = 0;
        for (long long i = 1; i * i <= b; i++) {
            if (i * i >= a) {
                cnt++;
            }
        }
        cout << cnt << "\n";
    }
    return 0;
}
