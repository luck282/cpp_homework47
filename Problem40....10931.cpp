#include <iostream>
#include <string>
using namespace std;
int main() {
    long long n;
    while (cin >> n && n != 0) {
        string bin = "";
        int cnt = 0;
        while (n > 0) {
            if (n % 2 == 1) {
                bin = '1' + bin;
                cnt++;
            } else {
                bin = '0' + bin;
            }
            n /= 2;
        }
        cout << "The parity of " << bin << " is " << cnt << " (mod 2).\n";
    }
    return 0;
}
