#include <iostream>
#include <algorithm>
using namespace std;

typedef long long ll;
bool can_fit(ll n, ll a, ll b, ll w, ll h, ll d) {
    ll width = a + 2 * d;
    ll height = b + 2 * d;
    if (width > w || height > h) return false;
    ll cols = w / width;
    ll rows = h / height;
    if (cols > 0 && rows > 0) {
        if (cols > n / rows) return true;
        return cols * rows >= n;
    }
    return false;
}
int main() {
    ll n, a, b, w, h;
    cin >> n >> a >> b >> w >> h;
    ll left = 0;
    ll right = 1;
    while (can_fit(n, a, b, w, h, right)) {
        right *= 2;
        if (right > 1e18) break;
    }
    ll ans = 0;
    while (left <= right) {
        ll mid = left + (right - left) / 2;
        bool fit1 = can_fit(n, a, b, w, h, mid);
        bool fit2 = can_fit(n, b, a, w, h, mid);
        if (fit1 || fit2) {
            ans = mid;
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    cout << ans << endl;
    return 0;
}