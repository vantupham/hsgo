// Subtask 1: cố định đầu trái, kéo đầu phải với max/min chạy; dừng khi vượt K (kéo thêm chỉ làm chênh lệch lớn hơn).
// Khi hầu hết các đoạn đều hợp lệ, vẫn phải đi qua từng đoạn: O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOANONDINH.INP", "r", stdin);
    freopen("DOANONDINH.OUT", "w", stdout);
    int n; ll K; scanf("%d %lld", &n, &K);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll kq = 0;
    for (int i = 0; i < n; i++) {
        ll lo = a[i], hi = a[i];
        for (int j = i; j < n; j++) {
            lo = min(lo, a[j]); hi = max(hi, a[j]);
            if (hi - lo > K) break;
            kq++;
        }
    }
    printf("%lld\n", kq);
}
