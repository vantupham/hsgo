// gen <nhóm 1..2> <seed>.  1: N, Q <= 3000;  2: N, Q <= 5·10^5.  |a_i|, |v| <= 10^9.
// seed 1: hỏi đoạn dài, sửa thường làm giá trị nhỏ nhất tăng lên (min cũ không còn);  2: hỏi đoạn ngắn;  3: ngẫu nhiên, đoạn dài;
// 4: sửa nhiều;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 3000 : 500000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX), q = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll A = 1000000000;
    vector<ll> a(n + 1);
    string s = to_string(n) + " " + to_string(q) + "\n";
    for (int i = 1; i <= n; i++) { a[i] = rnd(-A, A); s += to_string(a[i]); s += i < n ? ' ' : '\n'; }
    for (int k = 0; k < q; k++) {
        int pu = t == 4 ? 2 : 4;
        if (rnd(0, pu) == 0) {
            int i = (int)rnd(1, n); ll v = t == 1 ? rnd(A / 2, A) : rnd(-A, A);
            a[i] = v; s += "1 " + to_string(i) + " " + to_string(v) + "\n";
        } else {
            ll l, r;
            if (t == 2) { l = rnd(1, n); r = min<ll>(n, l + rnd(0, 5)); }
            else if (t == 1 || t == 3 || rnd(0, 1)) { l = rnd(1, max(1, n / 20)); r = rnd(n - n / 20, n); if (r < l) swap(l, r); }
            else { l = rnd(1, n); r = rnd(1, n); if (l > r) swap(l, r); }
            s += "2 " + to_string(l) + " " + to_string(r) + "\n";
        }
    }
    fputs(s.c_str(), stdout);
}
