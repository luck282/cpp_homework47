#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int tc = 1; tc <= t; tc++) {
        char ch1, ch2;
        int n;
        cin >> ch1 >> ch2 >> n;
        long long a[105][105];
        bool ok = true;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cin >> a[i][j];
                if (a[i][j] < 0) ok = false;
            }
        }
        for (int i = 0; i < n && ok; i++) {
            for (int j = 0; j < n; j++) {
                if (a[i][j] != a[n - 1 - i][n - 1 - j]) {
                    ok = false;
                    break;
                }
            }
        }
        cout << "Test #" << tc << ": ";
        if (ok) {
            cout << "Symmetric.\n";
        } else {
            cout << "Non-symmetric.\n";
        }
    }
    return 0;
}
