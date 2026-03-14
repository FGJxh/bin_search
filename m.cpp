#include <iostream>
#include <vector>
#include <iomanip>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<double, double>> cyclists(n);
    for (int i = 0; i < n; i++) {
        cin >> cyclists[i].first >> cyclists[i].second;
    }
    auto dist = [&](double t) {
        double front = cyclists[0].first + cyclists[0].second * t;
        double back = front;
        for (int i = 1; i < n; i++) {
            double pos = cyclists[i].first + cyclists[i].second * t;
            front = max(front, pos);
            back = min(back, pos);
        }
        return front - back;
    };
    double left = 0.0, right = 1e7;
    for (int i = 0; i < 200; i++) {
        double m1 = left + (right - left) / 3;
        double m2 = right - (right - left) / 3;
        if (dist(m1) < dist(m2)) {
            right = m2;
        } else {
            left = m1;
        }
    }
    double t_ans = (left + right) / 2;
    double l_ans = dist(t_ans);
    cout << fixed << setprecision(20) << t_ans << " " << l_ans;
    return 0;
}