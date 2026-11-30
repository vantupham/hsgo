// LỜI GIẢI SAI: lấy i = j = k/2 mà không kẹp theo độ dài đoạn — khi một đoạn ngắn hơn k/2, phép so sánh đọc
// phần tử nằm NGOÀI đoạn (các phần tử khác của dãy hoặc 0 ở đệm), bỏ sai phần tử.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("THUKHAIDAY.INP", "r", stdin);
    freopen("THUKHAIDAY.OUT", "w", stdout);
    int n, m, q; scanf("%d %d %d", &n, &m, &q);
    vector<ll> A(n + 1 + 200000), B(m + 1 + 200000);
    for (int i = 1; i <= n; i++) scanf("%lld", &A[i]);
    for (int i = 1; i <= m; i++) scanf("%lld", &B[i]);
    string out;
    while (q--) {
        int l1, r1, l2, r2; ll k; scanf("%d %d %d %d %lld", &l1, &r1, &l2, &r2, &k);
        ll kq;
        while (true) {
            int la = r1 - l1 + 1, lb = r2 - l2 + 1;
            if (la <= 0) { kq = B[l2 + k - 1]; break; }
            if (lb <= 0) { kq = A[l1 + k - 1]; break; }
            if (k == 1) { kq = min(A[l1], B[l2]); break; }
            int i = (int)(k / 2), j = (int)(k / 2);
            if (A[l1 + i - 1] <= B[l2 + j - 1]) { l1 += i; k -= i; }
            else { l2 += j; k -= j; }
        }
        out += to_string(kq); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
