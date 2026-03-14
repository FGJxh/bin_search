#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    long long w, h, n;
    cin >> w >> h >> n;
    long long left = 1;
    long long right = max(w, h) * n;
    while (left < right) {
        long long mid = left + (right - left) / 2;
        long long cols = mid / w;
        long long rows = mid / h;
        bool canFit = false;
        if (cols > 0 && rows > 0) {
            if (cols > n / rows) {
                canFit = true;
            } else {
                canFit = (cols * rows >= n);
            }
        }
        if (canFit) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }
    cout << left << endl;
    return 0;
}