#include <iostream>
#include <string>
#include <sstream>
#include <vector>
using namespace std;
int main() {
    string line;
    while (getline(cin, line)) {
        if (line.empty()) continue;
        long long x = stoll(line);
        if (!getline(cin, line)) break;
        stringstream ss(line);
        vector<long long> coef;
        long long val;
        while (ss >> val) {
            coef.push_back(val);
        }
        int n = (int)coef.size() - 1;
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            ans = ans * x + coef[i] * (n - i);
        }
        cout << ans << "\n";
    }
    return 0;
}
