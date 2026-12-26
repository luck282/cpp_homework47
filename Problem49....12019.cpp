#include <iostream>
#include <string>
using namespace std;
int main() {
    int daysInMonth[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    string week[7] = {
        "Saturday", "Sunday", "Monday", "Tuesday",
        "Wednesday", "Thursday", "Friday"
    };
    int t;
    cin >> t;
    while (t--) {
        int m, d;
        cin >> m >> d;

        int days = d - 1;
        for (int i = 1; i < m; i++) {
            days += daysInMonth[i];
        }
        cout << week[days % 7] << "\n";
    }
    return 0;
}
