#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double c;
    cin >> c;
    double left = 0;
    double right = c;
    for (int i = 0; i < 100; i++) {
        double mid = left + (right - left) / 2;
        double value = mid * mid + sqrt(mid);
        if (value > c) {
            right = mid;
        } else {
            left = mid;
        }
    }
    cout << fixed << setprecision(10) << (left + right)/2;
    return 0;
}