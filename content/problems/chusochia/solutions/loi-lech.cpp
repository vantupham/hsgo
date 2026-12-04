// LỜI GIẢI SAI: lấy dem(B) − dem(A) — làm mất chính số A (cần dem(A − 1)).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int K;
ll dem(ll N) {
    if (N < 0) return 0;
    string s = to_string(N); int L = s.size();
    vector<vector<ll>> g(L + 1, vector<ll>(K, 0));
    for (int r = 0; r < K; r++) g[0][r] = (r == 0);
    for (int k = 1; k < L; k++) for (int r = 0; r < K; r++) for (int d = 0; d <= 9; d++) g[k][r] += g[k - 1][(r + d) % K];
    ll kq = 0; int r = 0;
    for (int i = 0; i < L; i++) { int c = s[i] - '0'; for (int d = 0; d < c; d++) kq += g[L - 1 - i][(r + d) % K]; r = (r + c) % K; }
    if (r == 0) kq++;
    return kq;
}
int main() {
    freopen("CHUSOCHIA.INP", "r", stdin);
    freopen("CHUSOCHIA.OUT", "w", stdout);
    ll A, B; scanf("%lld %lld %d", &A, &B, &K);
    printf("%lld\n", dem(B) - dem(A));
}
