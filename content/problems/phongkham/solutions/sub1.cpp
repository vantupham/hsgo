// Subtask 1: mỗi lần bác sĩ rảnh, duyệt mọi người đã đến mà chưa khám để chọn người ưu tiên nhất. O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHONGKHAM.INP", "r", stdin);
    freopen("PHONGKHAM.OUT", "w", stdout);
    int n; cin >> n;
    vector<long long> t(n), d(n), start(n, -1); vector<int> p(n);
    for (int i = 0; i < n; i++) cin >> t[i] >> p[i] >> d[i];
    long long cur = 0;
    for (int k = 0; k < n; k++) {
        int best = -1;
        for (int i = 0; i < n; i++) if (start[i] < 0 && t[i] <= cur && (best < 0 || p[i] < p[best])) best = i;
        if (best < 0) { for (int i = 0; i < n; i++) if (start[i] < 0) { cur = t[i]; break; }   // chờ người đến sớm nhất chưa khám
            for (int i = 0; i < n; i++) if (start[i] < 0 && t[i] <= cur && (best < 0 || p[i] < p[best])) best = i; }
        start[best] = cur; cur += d[best];
    }
    for (int i = 0; i < n; i++) cout << start[i] << "\n";
}
