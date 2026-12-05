// LỜI GIẢI SAI: khối bên phải lấy từ r − 2^k thay vì r − 2^k + 1, nên phủ [r − 2^k, r − 1] và có thể bỏ sót thanh r.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CATNHOM.INP", "r", stdin);
    freopen("CATNHOM.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    int K = 1; while ((1 << K) <= n) K++;
    vector<vector<int>> st(K, vector<int>(n + 1));
    for (int i = 1; i <= n; i++) scanf("%d", &st[0][i]);
    for (int k = 1; k < K; k++)
        for (int i = 1; i + (1 << k) - 1 <= n; i++) st[k][i] = __gcd(st[k - 1][i], st[k - 1][i + (1 << (k - 1))]);
    vector<int> lg(n + 1, 0);
    for (int i = 2; i <= n; i++) lg[i] = lg[i / 2] + 1;
    string out;
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        int k = lg[r - l + 1];
        out += to_string(__gcd(st[k][l], st[k][r - (1 << k)])); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
