#include <iostream>
#include <string>
#include <map>
#include <iomanip>
using namespace std;
int main() {
    int t;
    if (!(cin >> t)) return 0;
    string line;
    getline(cin, line); 
    getline(cin, line); 
    bool firstCase = true;
    while (t--) {
        map<string, int> freq;
        int total = 0;
        while (getline(cin, line)) {
            if (!line.empty() && line.back() == '\r') {
                line.pop_back();
            }
            if (line.empty()) {
                break; 
            }
            freq[line]++;
            total++;
        }

        if (total == 0) {
            continue;
        }
        if (!firstCase) {
            cout << "\n";
        }
        firstCase = false;
        cout << fixed << setprecision(4);
        for (const auto& entry : freq) {
            double pct = (entry.second * 100.0) / total;
            cout << entry.first << " " << pct << "\n";
        }
    }
    return 0;
}
