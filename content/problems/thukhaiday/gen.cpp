// gen <nhóm 1..2> <seed>.  1: N, M, Q <= 2000;  2: N, M, Q <= 2·10^5.
// seed 1: đoạn dài, k gần cuối (trộn từng bước rất chậm);  2: giá trị trong [0, 5] (nhiều số bằng nhau);  3: một đoạn rất ngắn,
// đoạn kia dài (phải kẹp i, j theo độ dài);  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 8209);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 2000 : 200000;
    int n = seed <= 3 ? MX : (int)rnd(1, MX), m = seed <= 3 ? MX : (int)rnd(1, MX), q = seed <= 3 ? MX : (int)rnd(1, MX);
    ll V = seed == 2 ? 5 : (seed > 3 && rnd(0, 1)) ? rnd(1, 50) : 1000000000;
    vector<ll> A(n), B(m);
    for (auto& x : A) x = rnd(0, V);
    for (auto& x : B) x = rnd(0, V);
    sort(A.begin(), A.end()); sort(B.begin(), B.end());
    string s = to_string(n) + " " + to_string(m) + " " + to_string(q) + "\n";
    for (int i = 0; i < n; i++) s += to_string(A[i]) + (i + 1 == n ? "\n" : " ");
    for (int i = 0; i < m; i++) s += to_string(B[i]) + (i + 1 == m ? "\n" : " ");
    for (int t = 0; t < q; t++) {
        int l1, r1, l2, r2;
        auto doan = [&](int len, int& l, int& r, int kieu) {
            if (kieu == 0) { l = (int)rnd(1, max(1, len / 20)); r = (int)rnd(max(l, len - len / 20), len); }
            else if (kieu == 1) { l = (int)rnd(1, len); r = min(len, l + (int)rnd(0, 2)); }
            else { l = (int)rnd(1, len); r = (int)rnd(l, len); }
        };
        int ka = seed == 1 ? 0 : seed == 3 ? (int)rnd(0, 1) : (int)rnd(0, 2);
        int kb = seed == 1 ? 0 : seed == 3 ? 1 - ka : (int)rnd(0, 2);
        if (seed == 3) { ka = ka ? 1 : 0; kb = ka ? 0 : 1; }
        doan(n, l1, r1, ka); doan(m, l2, r2, kb);
        ll tot = (r1 - l1 + 1) + (r2 - l2 + 1);
        ll k = seed == 1 ? tot - rnd(0, min(tot - 1, 10LL)) : rnd(1, tot);
        s += to_string(l1) + " " + to_string(r1) + " " + to_string(l2) + " " + to_string(r2) + " " + to_string(k) + "\n";
    }
    fputs(s.c_str(), stdout);
}
