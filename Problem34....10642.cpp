#include <iostream>
using namespace std;
long long getId(long long x, long long y) {
    long long s = x + y;
    return s * (s + 1) / 2 + x;
}
int main() {
    int n;
    cin >> n;
    for (int tc = 1; tc <= n; tc++) {
        long long x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        long long ans = getId(x2, y2) - getId(x1, y1);
        cout << "Case " << tc << ": " << ans << "\n";
    }
    return 0;
}
