// LỜI GIẢI SAI: tính số cặp "trái < phải" bằng (tổng số cặp vắt qua) − (số cặp trái > phải) — đếm nhầm cả các cặp BẰNG nhau.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
vector<ll> a, tam;
ll nho[21][2];
void giai(int l, int r, int k) {                 // đoạn [l, r) dài 2^k
    if (k == 0) return;
    int mid = (l + r) / 2;
    giai(l, mid, k - 1); giai(mid, r, k - 1);
    ll truoc = nho[k][0];
    int j = mid;                                  // trái > phải: với mỗi x ở trái, đếm y < x ở phải
    for (int i = l; i < mid; i++) { while (j < r && a[j] < a[i]) j++; nho[k][0] += j - mid; }
    nho[k][1] += (ll)(mid - l) * (r - mid) - (nho[k][0] - truoc);   // ... trừ số cặp "trái > phải" của khối này
    merge(a.begin() + l, a.begin() + mid, a.begin() + mid, a.begin() + r, tam.begin() + l);
    copy(tam.begin() + l, tam.begin() + r, a.begin() + l);
}
int main() {
    freopen("DAOKHOI.INP", "r", stdin);
    freopen("DAOKHOI.OUT", "w", stdout);
    int m; scanf("%d %d", &n, &m);
    int N = 1 << n;
    a.resize(N); tam.resize(N);
    for (auto& x : a) scanf("%lld", &x);
    giai(0, N, n);
    int lat[21] = {0};
    string out;
    while (m--) {
        int q; scanf("%d", &q);
        for (int k = 1; k <= q; k++) lat[k] ^= 1;
        ll s = 0;
        for (int k = 1; k <= n; k++) s += nho[k][lat[k]];
        out += to_string(s); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
