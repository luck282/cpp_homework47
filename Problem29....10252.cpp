#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() {
    string a, b;
    while (getline(cin, a) && getline(cin, b)) {
        if (!a.empty() && a.back() == '\r') a.pop_back();
        if (!b.empty() && b.back() == '\r') b.pop_back();
        int cntA[26] = {0};
        int cntB[26] = {0};
        for (char c : a) {
            if (c >= 'a' && c <= 'z') {
                cntA[c - 'a']++;
            }
        }
        for (char c : b) {
            if (c >= 'a' && c <= 'z') {
                cntB[c - 'a']++;
            }
        }
        for (int i = 0; i < 26; i++) {
            int times = min(cntA[i], cntB[i]);
            for (int j = 0; j < times; j++) {
                cout << (char)('a' + i);
            }
        }
        cout << "\n";
    }
    return 0;
}
