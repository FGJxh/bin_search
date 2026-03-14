#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> array1(n);
    vector<int> array2(k);
    for (int i = 0; i < n; i++) {
        cin >> array1[i];
    }
    for (int i = 0; i < k; i++) {
        cin >> array2[i];
    }
    for (int i = 0; i < k; i++) {
        int target = array2[i];
        int left = 0;
        int right = n - 1;
        bool found = false;
        while (left <= right) {
            int mid = (left + right) / 2;
            if (array1[mid] == target) {
                found = true;
                break;
            } else if (array1[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        if (found) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}