#include <iostream>
#include <vector>
using namespace std;

long long count_balloons(long long T, long long Ti, long long Zi, long long Yi) {
    if (T == 0) return 0;
    long long cycle_time = Zi * Ti + Yi;
    long long full_cycles = T / cycle_time;
    long long remaining_time = T % cycle_time;
    long long balloons = full_cycles * Zi;
    balloons += min(remaining_time / Ti, Zi);
    return balloons;
}
int main() {
    int M, N;
    cin >> M >> N;
    vector<long long> T(N), Z(N), Y(N);
    for (int i = 0; i < N; i++) {
        cin >> T[i] >> Z[i] >> Y[i];
    }
    long long left = 0;
    long long right = 2000000000;
    long long answer = 0;
    while (left <= right) {
        long long mid = left + (right - left) / 2;
        long long total = 0;
        for (int i = 0; i < N; i++) {
            total += count_balloons(mid, T[i], Z[i], Y[i]);
            if (total >= M) break;
        }
        if (total >= M) {
            answer = mid;
            right = mid - 1;\
        } else {
            left = mid + 1;
        }
    }
    cout << answer << endl;
    vector<long long> balloons_per_helper(N, 0);
    long long remaining = M;
    for (int i = 0; i < N && remaining > 0; i++) {
        long long can_do = count_balloons(answer, T[i], Z[i], Y[i]);
        long long give = min(can_do, remaining);
        balloons_per_helper[i] = give;
        remaining -= give;
    }
    for (int i = 0; i < N; i++) {
        cout << balloons_per_helper[i] << " ";
    }
    cout << endl;
    return 0;
}