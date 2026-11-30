// LỜI GIẢI SAI: chỉ lật trạng thái của tầng q — quên rằng đảo khối 2^q cũng đảo mọi khối nhỏ hơn bên trong nó.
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
    int j = mid;                                  // trái > phải: với mỗi x ở trái, đếm y < x ở phải
    for (int i = l; i < mid; i++) { while (j < r && a[j] < a[i]) j++; nho[k][0] += j - mid; }
    j = mid;                                      // trái < phải: với mỗi x ở trái, đếm y > x ở phải
    for (int i = l; i < mid; i++) { while (j < r && a[j] <= a[i]) j++; nho[k][1] += r - j; }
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
        if (q >= 1) lat[q] ^= 1;
        ll s = 0;
        for (int k = 1; k <= n; k++) s += nho[k][lat[k]];
        out += to_string(s); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
