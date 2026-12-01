// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 10^6.  0 <= c <= 10^9.
// seed 1: K = N/2 (thử K hòn trước là O(N·K));  2: bẫy tham lam — hòn rẻ dẫn vào đoạn toàn đá đắt;  3: c lớn, K nhỏ
// (tổng vượt int);  4: K = 1;  5: ngẫu nhiên;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2909);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    int k = t == 1 ? max(1, n / 2) : t == 2 ? (int)rnd(2, 5) : t == 3 ? (int)rnd(1, 3) : t == 4 ? 1 : (int)rnd(1, n);
    vector<ll> c(n);
    for (int i = 0; i < n; i++) {
        if (t == 2) { int p = i % (2 * k + 2); c[i] = p == 1 ? rnd(0, 10) : p <= k + 1 ? rnd(V / 2, V) : rnd(100, 1000); }
        else if (t == 3) c[i] = rnd(V / 2, V);
        else c[i] = rnd(0, V);
    }
    string s = to_string(n) + " " + to_string(k) + "\n";
    for (int i = 0; i < n; i++) s += to_string(c[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
