// Mảng hiệu d: cộng đoạn O(1). Trước một câu hỏi, nếu từ lần dựng trước đã có thao tác cộng thì dựng lại mảng điểm và mảng
// tổng tiền tố trong O(N); câu hỏi trả lời O(1). Nhanh khi mọi thao tác cộng đứng trước mọi câu hỏi (chỉ dựng một lần),
// chậm khi cộng và hỏi xen kẽ nhau.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TICHDIEM.INP", "r", stdin);
    freopen("TICHDIEM.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n + 2), d(n + 2, 0), P(n + 1, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    bool ban = true;
    while (q--) {
        int loai, l, r; scanf("%d %d %d", &loai, &l, &r);
        if (loai == 1) { ll v; scanf("%lld", &v); d[l] += v; d[r + 1] -= v; ban = true; }
        else {
            if (ban) {
                ll c = 0;
                for (int i = 1; i <= n; i++) { c += d[i]; P[i] = P[i - 1] + a[i] + c; }
                ban = false;
            }
            printf("%lld\n", P[r] - P[l - 1]);
        }
    }
}
