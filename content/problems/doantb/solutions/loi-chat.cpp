// LỜI GIẢI SAI: lấy bên trái chỉ khi trái[i] < phải[j] — bỏ sót các đoạn có trung bình ĐÚNG BẰNG K (p[l] = p[r]).
#include <bits/stdc++.h>
using namespace std;
vector<long long> p, tam;
long long dem(int l, int r) {             // nửa mở [l, r)
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    long long kq = dem(l, mid) + dem(mid, r);
    int i = l, j = mid, k = l;
    while (i < mid || j < r) {
        if (j == r || (i < mid && p[i] < p[j])) tam[k++] = p[i++];
        else { kq += i - l; tam[k++] = p[j++]; }
    }
    for (int t = l; t < r; t++) p[t] = tam[t];
    return kq;
}
int main() {
    freopen("DOANTB.INP", "r", stdin);
    freopen("DOANTB.OUT", "w", stdout);
    int n; long long K; scanf("%d %lld", &n, &K);
    p.assign(n + 1, 0); tam.resize(n + 1);
    for (int i = 1; i <= n; i++) { long long x; scanf("%lld", &x); p[i] = p[i - 1] + x - K; }
    printf("%lld\n", dem(0, n + 1));
}
