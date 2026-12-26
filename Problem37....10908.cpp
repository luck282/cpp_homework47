#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int m, n, q;
        cin >> m >> n >> q;
        cout << m << " " << n << " " << q << "\n";
        vector<string> grid(m);
        for (int i = 0; i < m; i++) {
            cin >> grid[i];
        }
        while (q--) {
            int r, c;
            cin >> r >> c;
            char target = grid[r][c];
            int k = 0;
            while (true) {
                int nk = k + 1;
                if (r - nk < 0 || r + nk >= m || c - nk < 0 || c + nk >= n) {
                    break;
                }
                bool ok = true;
                for (int i = r - nk; i <= r + nk && ok; i++) {
                    for (int j = c - nk; j <= c + nk; j++) {
                        if (grid[i][j] != target) {
                            ok = false;
                            break;
                        }
                    }
                }
                if (ok) {
                    k = nk;
                } else {
                    break;
                }
            }cout << (2 * k + 1) << "\n";
        }
    }
    return 0;
}
