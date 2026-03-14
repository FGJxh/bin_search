#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n , k;
    cin >> n >> k;
    vector<int> array1(n);
    vector<int> array2(k);
    vector<int> answer;
    for (int i = 0; i < n; i++) {
        cin >> array1[i];
    }
    for (int j = 0; j < k; j++) {
        cin >> array2[j];
    }
    for (int j = 0; j < k; j++) {
        int left = 0, right = n - 1;
        int target = array2[j];
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (array1[mid] > target) {
                right = mid - 1;
            } else {
            left = mid + 1;
            }
        }
        if (left >= n) {
            cout << array1[n-1] << endl;
            continue;
        }
        if (right < 0) {
            cout << array1[0] << endl;
            continue;
        }
        int cand1 = array1[right];
        int cand2 = array1[left];
        long long diff1 = abs((long long)cand1 - target);
        long long diff2 = abs((long long)cand2 - target);
        if (diff1 < diff2) {
            cout << cand1 << endl;
        } else if (diff2 < diff1) {
            cout << cand2 << endl;
        } else {
            cout << min(cand1, cand2) << endl;
        }
    }
    for (int k = 0; k < answer.size(); k++) {
        cout << answer[k] << endl;
    }
    return 0;
}