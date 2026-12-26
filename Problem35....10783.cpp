#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int tc = 1; tc <= t; tc++) {
        int a, b;
        cin >> a >> b;
        if (a > b) {
            int tmp = a;
            a = b;
            b = tmp;
        }
        int sum = 0;
        for (int i = a; i <= b; i++) {
            if (i % 2 != 0) {
                sum += i;
            }
        }
        cout << "Case " << tc << ": " << sum << "\n";
    }
    return 0;
}
