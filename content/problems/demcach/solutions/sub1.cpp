// Subtask 1: đệ quy chọn số lượng của từng loại xu (S ≤ 30, N ≤ 5).
#include <bits/stdc++.h>
using namespace std;
int n; vector<int> c;
long long dem(int i, int s) {
    if (i == n) return s == 0;
    long long t = 0;
    for (int k = 0; k * c[i] <= s; k++) t += dem(i + 1, s - k * c[i]);
    return t;
}
int main() {
    freopen("DEMCACH.INP", "r", stdin);
    freopen("DEMCACH.OUT", "w", stdout);
    int S; scanf("%d %d", &n, &S);
    c.resize(n);
    for (auto& x : c) scanf("%d", &x);
    printf("%lld\n", dem(0, S) % 1000000007);
}
