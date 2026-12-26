#include <iostream>
#include <string>
using namespace std;
int main() {
    string fingers[128];
    fingers['c'] = "2347890";
    fingers['d'] = "234789";
    fingers['e'] = "23478";
    fingers['f'] = "2347";
    fingers['g'] = "234";
    fingers['a'] = "23";
    fingers['b'] = "2";
    fingers['C'] = "3";
    fingers['D'] = "1234789";
    fingers['E'] = "123478";
    fingers['F'] = "12347";
    fingers['G'] = "1234";
    fingers['A'] = "123";
    fingers['B'] = "12";
    int t;
    cin >> t;
    string s;
    getline(cin, s);
    while (t--) {
        getline(cin, s);
        int cnt[11] = {0};
        bool prev[11] = {false};
        for (int i = 0; i < (int)s.size(); i++) {
            char note = s[i];
            if (note == '\r') continue;
            bool cur[11] = {false};
            string f = fingers[(unsigned char)note];
            for (int j = 0; j < (int)f.size(); j++) {
                int idx = (f[j] == '0') ? 10 : (f[j] - '0');
                cur[idx] = true;
            }
            for (int k = 1; k <= 10; k++) {
                if (cur[k] && !prev[k]) {
                    cnt[k]++;
                }
                prev[k] = cur[k];
            }
        }
        for (int k = 1; k <= 10; k++) {
            if (k > 1) cout << " ";
            cout << cnt[k];
        }
        cout << "\n";
    }
    return 0;
}
