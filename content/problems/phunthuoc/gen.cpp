// gen <nhóm 1..2> <seed>.  1: N, Q <= 3000;  2: N, Q <= 5·10^5.  0 <= a_i <= 10^9, |v| <= 10^6.
// seed 1: các đợt phun rất dài (cộng từng luống rất chậm);  2: hỏi đúng luống r (đầu cuối của đợt phun);  3: ngẫu nhiên;
// 4: hỏi xen giữa các đợt phun;  còn lại: trộn.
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
    string s = to_string(n) + " " + to_string(q) + "\n";
    for (int i = 1; i <= n; i++) { s += to_string(rnd(0, 1000000000)); s += i < n ? ' ' : '\n'; }
    int lastR = 1;
    for (int k = 0; k < q; k++) {
        if (rnd(0, 1) == 0) {
            ll l, r;
            if (t == 1 || t == 3 && rnd(0, 1)) { l = rnd(1, max(1, n / 20)); r = rnd(n - n / 20, n); if (r < l) swap(l, r); }
            else { l = rnd(1, n); r = rnd(1, n); if (l > r) swap(l, r); }
            lastR = (int)r;
            s += "1 " + to_string(l) + " " + to_string(r) + " " + to_string(rnd(-1000000, 1000000)) + "\n";
        } else s += "2 " + to_string(t == 2 && rnd(0, 1) ? lastR : rnd(1, n)) + "\n";
    }
    fputs(s.c_str(), stdout);
}
