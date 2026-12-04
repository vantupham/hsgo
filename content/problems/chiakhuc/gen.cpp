// gen <nhóm 1..3> <seed>.  1: N <= 15;  2: N <= 5000;  3: N <= 5·10^5.  0 <= a_i <= 10^9, 1 <= S <= 10^15.
// seed 1: S rất lớn (mọi cách chia đều được, cửa sổ dài cả dãy);  2: khúc vừa khít S thường xuyên (bẫy dấu <=);
// 3: có chặng lớn hơn S (đáp án 0);  4: nhiều số 0;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 15 : g == 2 ? 5000 : 500000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    vector<ll> a(n);
    ll S;
    if (t == 1) { for (auto& x : a) x = rnd(0, 1000); S = 1000000000000000LL; }
    else if (t == 2) { for (auto& x : a) x = rnd(1, 3); S = rnd(3, g == 1 ? 6 : 30); }
    else if (t == 3) { for (auto& x : a) x = rnd(1, 100); S = 150; if (n > 2) a[rnd(0, n - 1)] = 151; }
    else if (t == 4) { for (auto& x : a) x = rnd(0, 3) ? 0 : rnd(1, 10); S = rnd(5, 40); }
    else { ll m = rnd(1, 1000000000); for (auto& x : a) x = rnd(0, m); S = m * rnd(1, 50); }
    string s = to_string(n) + " " + to_string(S) + "\n";
    for (int i = 0; i < n; i++) { s += to_string(a[i]); s += i + 1 < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
