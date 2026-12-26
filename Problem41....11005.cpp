#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int tc = 1; tc <= t; tc++) {
        if (tc > 1) cout << "\n";
        cout << "Case " << tc << ":\n";
        int cost[36];
        for (int i = 0; i < 36; i++) {
            cin >> cost[i];
        }
        int q;
        cin >> q;
        while (q--) {
            long long y;
            cin >> y;
            int baseCost[37];
            int minCost = -1;
            for (int base = 2; base <= 36; base++) {
                int sum = 0;
                if (y == 0) {
                    sum = cost[0];
                } else {
                    long long temp = y;
                    while (temp > 0) {
                        sum += cost[temp % base];
                        temp /= base;
                    }
                }
                baseCost[base] = sum;
                if (minCost == -1 || sum < minCost) {
                    minCost = sum;
                }
            }

            cout << "Cheapest base(s) for number " << y << ":";
            for (int base = 2; base <= 36; base++) {
                if (baseCost[base] == minCost) {
                    cout << " " << base;
                }
            }
            cout << "\n";
        }
    }
    return 0;
}
