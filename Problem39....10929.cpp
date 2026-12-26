#include <iostream>
#include <string>
#include <cmath>
using namespace std;
int main() {
    string s;
    while (cin >> s) {
        if (s == "0") break;
        int odd = 0, even = 0;
        for (int i = 0; i < (int)s.size(); i++) {
            int digit = s[i] - '0';
            if (i % 2 == 0) {
                even += digit;
            } else {
                odd += digit;
            }
        }
        if (abs(odd - even) % 11 == 0) {
            cout << s << " is a multiple of 11.\n";
        } else {
            cout << s << " is not a multiple of 11.\n";
        }
    }
    return 0;
}
