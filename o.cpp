#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    auto count_le = [&](long long x) {
        return upper_bound(a.begin(), a.end(), x) - a.begin();
    };
    long long left = 1, right = 2e9;
    while (left < right) {
        long long mid = left + (right - left) / 2;
        long long missing = mid - count_le(mid);
        if (missing < k) {
            left = mid + 1;
        } else {
            right = mid;
        }
    }
    cout << left << endl;
    return 0;
}