#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> generate_seq(int x1, int d1, int a, int c, int m, int L) {
    vector<int> x(L);
    vector<int> d(L);
    x[0] = x1;
    d[0] = d1;
    for (int i = 1; i < L; i++) {
        d[i] = (a * d[i-1] + c) % m;
        x[i] = x[i-1] + d[i-1];
    }
    return x;
}
int findMedian(const vector<int>& A, const vector<int>& B, int L) {
    int i = 0, j = 0;
    int count = 0;
    int median = 0;
    while (count <= L) {
        if (i == L) {
            median = B[j];
            j++;
        } else if (j == L) {
            median = A[i];
            i++;
        } else if (A[i] <= B[j]) {
            median = A[i];
            i++;
        } else {
            median = B[j];
            j++;
        }
        count++;
    }
    return median;
}
int main() {
    int N, L;
    cin >> N >> L;
    vector<vector<int>> sequences(N);
    for (int s = 0; s < N; s++) {
        int x1, d1, a, c, m;
        cin >> x1 >> d1 >> a >> c >> m;
        sequences[s] = generate_seq(x1, d1, a, c, m, L);
    }
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            int median = findMedian(sequences[i], sequences[j], L);
            cout << median << endl;
        }
    }
    return 0;
}