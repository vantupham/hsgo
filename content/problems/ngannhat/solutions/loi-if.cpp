// LỜI GIẢI SAI: hai con trỏ nhưng thu hẹp bằng if — mỗi bước chỉ bỏ được một phần tử bên trái,
// nên khi thêm một kiện rất nặng, cửa sổ không co lại đủ và bỏ lỡ đoạn ngắn hơn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("NGANNHAT.INP", "r", stdin);
    freopen("NGANNHAT.OUT", "w", stdout);
    int n; ll s; scanf("%d %lld", &n, &s);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    int best = INT_MAX, l = 0;
    ll sum = 0;
    for (int r = 0; r < n; r++) {
        sum += a[r];
        if (sum >= s) { best = min(best, r - l + 1); sum -= a[l++]; }
    }
    printf("%d\n", best == INT_MAX ? -1 : best);
}
