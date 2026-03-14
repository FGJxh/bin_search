#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int n, m;
    cin >> n;
    unordered_map<int, int> countMap;
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        countMap[num]++;
    }
    cin >> m;
    vector<int> queries(m);
    for (int j = 0; j < m; j++) {
        cin >> queries[j];
    }
    for (int j = 0; j < m; j++) {
        cout << countMap[queries[j]] << " ";
    }
    return 0;
}