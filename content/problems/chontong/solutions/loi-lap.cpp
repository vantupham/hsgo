// LỜI GIẢI SAI: món tiếp theo được chọn từ j ≥ batDau nhưng gọi đệ quy với batDau = j (không phải j + 1) —
// một món có thể bị chọn nhiều lần.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n, k; ll S, a[45], dem = 0;
int chon[45];
vector<string> dau;
void thu(int batDau, int daChon, ll tong) {
    if (daChon == k) {
        if (tong == S && ++dem <= 3) { string s; for (int t = 0; t < k; t++) { if (t) s += ' '; s += to_string(chon[t]); } dau.push_back(s); }
        return;
    }
    for (int j = batDau; j <= n; j++) { chon[daChon] = j; thu(j, daChon + 1, tong + a[j]); }
}
int main() {
    freopen("CHONTONG.INP", "r", stdin);
    freopen("CHONTONG.OUT", "w", stdout);
    scanf("%d %d %lld", &n, &k, &S);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    thu(1, 0, 0);
    printf("%lld\n", dem);
    for (auto& s : dau) puts(s.c_str());
}
