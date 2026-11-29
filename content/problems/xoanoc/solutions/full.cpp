// Ma trận xoắn ốc — tính giá trị ô (r, c) bằng công thức theo "vòng" (lớp), không cần lưu ma trận.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("XOANOC.INP", "r", stdin);
    freopen("XOANOC.OUT", "w", stdout);
    ll n, m; int q; scanf("%lld %lld %d", &n, &m, &q);
    while (q--) {
        ll r, c; scanf("%lld %lld", &r, &c);
        ll k = min(min(r - 1, c - 1), min(n - r, m - c));   // ô nằm ở vòng thứ k (từ 0, ngoài cùng là 0)
        ll before = n * m - (n - 2 * k) * (m - 2 * k);       // số ô của k vòng bên ngoài
        ll h = n - 2 * k, w = m - 2 * k;                      // kích thước hình chữ nhật của vòng k
        ll i = r - k, j = c - k;                              // vị trí trong hình chữ nhật đó (từ 1)
        ll idx;
        if (i == 1) idx = j;                                  // cạnh trên: trái -> phải
        else if (j == w) idx = w + (i - 1);                   // cạnh phải: trên -> dưới
        else if (i == h) idx = w + (h - 1) + (w - j);         // cạnh dưới: phải -> trái
        else idx = 2 * w + h - 2 + (h - i);                   // cạnh trái: dưới -> trên
        printf("%lld\n", before + idx);
    }
}
