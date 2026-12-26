#include <iostream>
#include <string>
using namespace std;
int digitSum(int x) {
    int s = 0;
    while (x > 0) {
        s += x % 10;
        x /= 10;
    }
    return s;
}
int main() {
    string s;
    while (cin >> s) {
        if (!s.empty() && s.back() == '\r') s.pop_back();
        if (s == "0") break;
        int sum = 0;
        for (int i = 0; i < (int)s.size(); i++) {
            sum += s[i] - '0';
        }
        if (sum % 9 != 0) {
            cout << s << " is not a multiple of 9.\n";
        } else {
            int deg = 1;
            while (sum >= 10) {
                sum = digitSum(sum);
                deg++;
            }
            cout << s << " is a multiple of 9 and has 9-degree " << deg << ".\n";
        }
    }
    return 0;
}
