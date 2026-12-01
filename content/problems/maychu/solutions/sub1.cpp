// Subtask 1: lưu thời điểm xong của mọi yêu cầu đã nhận; mỗi yêu cầu mới đếm lại số yêu cầu chưa xong — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("MAYCHU.INP", "r", stdin);
    freopen("MAYCHU.OUT", "w", stdout);
    int n, B; scanf("%d %d", &n, &B);
    vector<ll> xong; ll cuoi = 0;
    for (int i = 0; i < n; i++) {
        ll t, d; scanf("%lld %lld", &t, &d);
        int dang = 0; for (ll f : xong) if (f > t) dang++;
        if (dang == B) { printf("-1\n"); continue; }
        ll bd = max(t, cuoi); cuoi = bd + d; xong.push_back(cuoi);
        printf("%lld\n", bd);
    }
}
