#include <iostream>
#include <string>
#include <map>
using namespace std;
int main() {
    int n;
    if (!(cin >> n)) return 0;
    string rest;
    getline(cin, rest);
    map<string, int> cnt;
    for (int i = 0; i < n; i++) {
        string country;
        cin >> country;
        getline(cin, rest);
        cnt[country]++;
    }
    for (const auto& p : cnt) {
        cout << p.first << " " << p.second << "\n";
    }
    return 0;
}
