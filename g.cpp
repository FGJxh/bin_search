#include <iostream>
using namespace std;

int main() {
    int n , x , y;
    cin >> n >> x >> y;
    n--;
    int left = 0;
    int right = min(x, y) * n;
    while (left < right) {
        long long mid = left + (right - left) / 2;
        long long vvp = mid / x + mid / y;
        if (vvp >= n) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }
    cout << left + min(x, y);
    return 0;
}