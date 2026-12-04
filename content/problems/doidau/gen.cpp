// gen <nhóm 1..2> <seed>.  1: N, K <= 1000;  2: N <= 2·10^5, K <= 10^9.  |a_i| <= 10^9.
// seed 1: K lớn hơn số số âm, phần dư lẻ, số âm có trị tuyệt đối lớn còn số dương nhỏ;  2: K nhỏ hơn số số âm;
// 3: có số 0 (phần dư lẻ không mất gì);  4: toàn số dương, K lẻ;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 1000 : 200000;
    ll MK = g == 1 ? 1000 : 1000000000;
    const ll A = 1000000000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    vector<ll> a(n);
    int am = 0;
    for (int i = 0; i < n; i++) {
        if (t == 1) a[i] = rnd(0, 1) ? -rnd(A / 2, A) : rnd(1, A / 100);
        else if (t == 3) a[i] = rnd(1, 10) == 1 ? 0 : rnd(-A, A);
        else if (t == 4) a[i] = rnd(1, A);
        else a[i] = rnd(-A, A);
        if (a[i] < 0) am++;
    }
    ll K;
    if (t == 1) { K = am + 2 * rnd(0, (MK - am - 1) / 2) + 1; if (K > MK) K = MK; }
    else if (t == 2) K = rnd(1, max(1, am));
    else if (t == 4) { K = rnd(0, (MK - 1) / 2) * 2 + 1; }
    else K = rnd(1, MK);
    K = max(1LL, min(K, MK));
    string s = to_string(n) + " " + to_string(K) + "\n";
    for (int i = 0; i < n; i++) { s += to_string(a[i]); s += i + 1 < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
