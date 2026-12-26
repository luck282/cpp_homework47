#include <iostream>
using namespace std;
int main() {
    int n;
    int tc = 1;
    while (cin >> n) {
        int b[105];
        bool ok = true;
        for (int i = 0; i < n; i++) {
            cin >> b[i];
            if (b[i] < 1) ok = false;
            if (i > 0 && b[i] <= b[i - 1]) ok = false;
        }
        bool used[20005] = {false};
        for (int i = 0; i < n && ok; i++) {
            for (int j = i; j < n; j++) {
                int s = b[i] + b[j];
                if (used[s]) {
                    ok = false;
                    break;
                }
                used[s] = true;
            }
        }
        cout << "Case #" << tc++ << ": ";
        if (ok) {
            cout << "It is a B2-Sequence.\n\n";
        } else {
            cout << "It is not a B2-Sequence.\n\n";
        }
    }
    return 0;
}
