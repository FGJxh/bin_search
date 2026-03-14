#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n , k;
    cin >> n >> k;
    vector<int> numbers(n);
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }
    long long total = 0;
    auto can_cut = [&](int l) {
        long long total = 0;
        for (int i = 0; i < n; i++) {
            total += numbers[i] / l;
        }
        return total >= k;
    };
    int left = 1;
    int answer = 0;
    int right = *max_element(numbers.begin(), numbers.end());
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (can_cut(mid)) {
            answer = mid;
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    cout << answer;
    return 0;
}