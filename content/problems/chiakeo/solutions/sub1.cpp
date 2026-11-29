// Subtask 1: N <= 1e6. Phát từng viên kẹo một. O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAKEO.INP", "r", stdin);
    freopen("CHIAKEO.OUT", "w", stdout);
    long long n; int k; scanf("%lld %d", &n, &k);
    vector<long long> got(k + 1, 0);
    long long turn = 1, given = 0; int kid = 1;
    for (long long c = 0; c < n; c++) {
        got[kid]++; given++;
        if (given == turn) { turn++; given = 0; kid = kid % k + 1; }
    }
    for (int j = 1; j <= k; j++) printf("%lld%c", got[j], j == k ? '\n' : ' ');
}
