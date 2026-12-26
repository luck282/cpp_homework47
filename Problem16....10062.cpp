#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    bool first = true;
    while (getline(cin, s)) {
        if (!s.empty() && s.back() == '\r') {
            s.pop_back();
        }

        if (!first) {
            cout << "\n";
        }
        first = false;

        int freq[256] = {0};
        for (int i = 0; i < (int)s.size(); ++i) {
            unsigned char ch = s[i];
            freq[ch]++;
        }
        int ascii[256], count[256], n = 0;
        for (int c = 0; c < 256; ++c) {
            if (freq[c] > 0) {
                ascii[n] = c;
                count[n] = freq[c];
                n++;
            }
        }
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                if (count[j] < count[i] || (count[j] == count[i] && ascii[j] > ascii[i])) {
                    int tmpCount = count[i];
                    count[i] = count[j];
                    count[j] = tmpCount;

                    int tmpAscii = ascii[i];
                    ascii[i] = ascii[j];
                    ascii[j] = tmpAscii;
                }
            }
        }

        for (int i = 0; i < n; ++i) {
            cout << ascii[i] << " " << count[i] << "\n";
        }
    }

    return 0;
}
