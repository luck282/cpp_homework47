#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    while (cin >> n && n != 0) {
        int top = 1, bottom = 6;
        int north = 2, south = 5;
        int west = 3, east = 4;
        string cmd;
        for (int i = 0; i < n; i++) {
            cin >> cmd;
            int temp = top;
            if (cmd == "north") {
                top = south;
                south = bottom;
                bottom = north;
                north = temp;
            } else if (cmd == "south") {
                top = north;
                north = bottom;
                bottom = south;
                south = temp;
            } else if (cmd == "west") {
                top = east;
                east = bottom;
                bottom = west;
                west = temp;
            } else if (cmd == "east") {
                top = west;
                west = bottom;
                bottom = east;
                east = temp;
            }
        }
        cout << top << "\n";
    }
    return 0;
}
