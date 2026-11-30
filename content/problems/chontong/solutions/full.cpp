// Chọn K món đúng tổng — sinh tổ hợp chập K thay vì mọi tập con: thu(batDau, daChon, tong) chọn món tiếp theo j ≥ batDau
// (chỉ số tăng dần nên mỗi tập được sinh đúng một lần, theo thứ tự từ điển). Cắt nhánh: còn thiếu K − daChon món
// thì j không được vượt N − (K − daChon). Số lá là C(N, K): C(40, 6) ≈ 3.8·10^6, còn 2^40 tập con thì quá nhiều.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n, k; ll S, a[45], dem = 0;
int chon[45];
vector<string> dau;
void thu(int batDau, int daChon, ll tong) {
    if (daChon == k) {
        if (tong == S && ++dem <= 3) {
            string s;
            for (int t = 0; t < k; t++) { if (t) s += ' '; s += to_string(chon[t]); }
            dau.push_back(s);
        }
        return;
    }
    for (int j = batDau; j <= n - (k - daChon) + 1; j++) {
        chon[daChon] = j;
        thu(j + 1, daChon + 1, tong + a[j]);
    }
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
