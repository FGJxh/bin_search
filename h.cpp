#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool canPlace(const vector<int>& stalls, int k, int dist) {
    int count = 1;
    int last_pos = stalls[0];
    for (int i = 1; i < stalls.size(); i++) {
        if (stalls[i] - last_pos >= dist) {
            count++;
            last_pos = stalls[i];
            if (count >= k) return true;
        }
    }
    return false;
}
int main() {
    int n, k;
    cin >> n >> k;
    vector<int> stalls(n);
    for (int i = 0; i < n; i++) {
        cin >> stalls[i];
    }
    int left = 1;
    int right = stalls[n - 1] - stalls[0];
    int answer = 0;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (canPlace(stalls, k, mid)) {
            answer = mid;
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    cout << answer << endl;
    return 0;
}