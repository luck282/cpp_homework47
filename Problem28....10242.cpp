#include <iostream>
#include <iomanip>
using namespace std;
struct Point {
    double x, y;
};
int main() {
    Point p1, p2, p3, p4;
    while (cin >> p1.x >> p1.y >> p2.x >> p2.y >> p3.x >> p3.y >> p4.x >> p4.y) {
        Point mid, a, b;
        if (p1.x == p3.x && p1.y == p3.y) {
            mid = p1;
            a = p2;
            b = p4;
        } else if (p1.x == p4.x && p1.y == p4.y) {
            mid = p1;
            a = p2;
            b = p3;
        } else if (p2.x == p3.x && p2.y == p3.y) {
            mid = p2;
            a = p1;
            b = p4;
        } else {
            mid = p2;
            a = p1;
            b = p3;
        }
        double ansX = a.x + b.x - mid.x;
        double ansY = a.y + b.y - mid.y;
        cout << fixed << setprecision(3) << ansX << " " << ansY << "\n";
    }
    return 0;
}
