#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int a , b , c , d;
    cin >> a >> b >> c >> d;
    auto f = [&](double x){
        return a*x*x*x + b*x*x + c*x + d;
    };
    double left = -1000.0;
    double right = 1000.0;
    while (f(left) * f(right) > 0) {
        left *=2;
        right *=2;
    }
    for (int i = 0; i < 1000; i++) {
        double mid = left + (right - left) / 2.0;
        if (f(left) * f(mid) > 0) {
            left = mid;
        } else {
            right = mid;
        }
    }
    cout << fixed << setprecision(15) << (left+right)/2.0;
    return 0;
}