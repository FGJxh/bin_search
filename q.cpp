#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double a;
    cin >> a;
    auto f = [a](double x) {
        return cos(x) - a * x;
    };
    double left = 0.0;
    double right = 1.0;
    while (f(right) > 0) {
        right *= 2;
    }
    for (int i = 0; i < 100; i++) {
        double mid = (left + right) / 2;
        if (f(mid) > 0) {
            left = mid;
        } else {
            right = mid;
        }
    }
    double x = (left + right) / 2;
    cout << fixed << setprecision(30) << x << endl;
    return 0;
}