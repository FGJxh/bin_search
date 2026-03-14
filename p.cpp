#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n + 1);
    unordered_map<int, vector<int>> positions;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        positions[a[i]].push_back(i);
    }
    int q;
    cin >> q;
    string result;
    for (int i = 0; i < q; i++) {
        int l, r, x;
        cin >> l >> r >> x;
        if (positions.find(x) == positions.end()) {
            result += '0';
            continue;
        }
        const vector<int>& pos = positions[x];
        auto it = lower_bound(pos.begin(), pos.end(), l);
        if (it != pos.end() && *it <= r) {
            result += '1';
        } else {
            result += '0';
        }
    }
    cout << result << endl;
    return 0;
}