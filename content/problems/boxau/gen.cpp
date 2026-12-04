// gen <nhóm 1..3> <seed>.  1: N <= 100;  2: N <= 8000;  3: N <= 5·10^5.  |a_i| <= 10^9.
// seed 1: ngẫu nhiên, nhiều số âm;  2: vài ngày âm rất sâu giữa các đoạn dương;  3: toàn số âm;  4: ngày tệ nhất nằm ngoài đoạn tốt;
// còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 100 : g == 2 ? 8000 : 500000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll A = 1000000000;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        if (t == 1) a[i] = rnd(-A, A / 2);
        else if (t == 2) a[i] = rnd(1, 30) == 1 ? -rnd(A / 2, A) : rnd(-A / 10, A / 5);
        else if (t == 3) a[i] = -rnd(1, A);
        else if (t == 4) a[i] = rnd(-A / 10, A / 10);
        else a[i] = rnd(-A, A);
    }
    if (t == 4 && n > 2) { a[0] = -A; int p = (int)rnd(1, n - 1); a[p] = -A / 2; }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) { s += to_string(a[i]); s += i + 1 < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
