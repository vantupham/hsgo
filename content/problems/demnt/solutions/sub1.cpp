// Subtask 1: phân tích từng số bằng cách thử ước tới √n, đếm số ước nguyên tố khác nhau. O(N √N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMNT.INP", "r", stdin);
    freopen("DEMNT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long dem[9] = {};
    for (int x = 1; x <= n; x++) {
        int v = x, k = 0;
        for (int d = 2; d * d <= v; d++) if (v % d == 0) { k++; while (v % d == 0) v /= d; }
        if (v > 1) k++;
        dem[k]++;
    }
    for (int k = 0; k < 9; k++) printf("%lld%c", dem[k], k == 8 ? '\n' : ' ');
}
