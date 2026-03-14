#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double Vp, Vf, a;
double time(double x) {
    double dist_field = sqrt(x*x + (a-1)*(a-1));
    double dist_forest = sqrt((1-x)*(1-x) + a*a);
    return dist_field / Vp + dist_forest / Vf;
}
int main() {
    cin >> Vp >> Vf >> a;
    double left = 0, right = 1;
    for (int i = 0; i < 100; i++) {
        double m1 = left + (right - left) / 3;
        double m2 = right - (right - left) / 3;
        if (time(m1) < time(m2)) {
            right = m2;
        } else {
            left = m1;
        }
    }
    cout << fixed << setprecision(10) << (left + right) / 2 << endl;
    return 0;
}