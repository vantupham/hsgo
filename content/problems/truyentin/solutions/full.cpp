// Truyền tin — đi theo mảng ánh xạ f, ghi lại thời điểm ĐẦU TIÊN tới mỗi người.
// Gặp lại người đã tới ở thời điểm t0 (hiện tại là t): chu trình dài L = t - t0.
// Phần còn lại (K - t) chỉ cần lấy dư cho L rồi đi tiếp. Tối đa khoảng 2N bước.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TRUYENTIN.INP", "r", stdin);
    freopen("TRUYENTIN.OUT", "w", stdout);
    int n; ll k; int s; scanf("%d %lld %d", &n, &k, &s);
    vector<int> f(n + 1);
    for (int i = 1; i <= n; i++) scanf("%d", &f[i]);
    vector<ll> first(n + 1, -1);
    int cur = s; ll t = 0;
    while (t < k) {
        if (first[cur] != -1) {                         // đã từng tới cur: phát hiện chu trình
            ll L = t - first[cur];
            ll rem = (k - t) % L;
            while (rem--) cur = f[cur];
            printf("%d\n", cur);
            return 0;
        }
        first[cur] = t;
        cur = f[cur]; t++;
    }
    printf("%d\n", cur);
}
