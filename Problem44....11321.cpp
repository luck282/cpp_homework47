#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n, m;
    while (cin >> n >> m) {
        cout << n << " " << m << "\n";
        if (n == 0 && m == 0) break;
        vector<int> v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }
        sort(v.begin(), v.end(), [m](int a, int b) {
            int ra = a % m;
            int rb = b % m;
            if (ra != rb) return ra < rb;
            bool oa = (a % 2 != 0);
            bool ob = (b % 2 != 0);
            if (oa != ob) return oa;
            if (oa) return a > b;
            return a < b;
        });
        for (int i = 0; i < n; i++) {
            cout << v[i] << "\n";
        }
    }
    return 0;
}
