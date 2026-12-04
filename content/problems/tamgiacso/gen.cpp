// gen <nhóm 1..2> <seed>.  1: N <= 20;  2: N <= 1000.  |a| <= 10^6.
// seed 1: ngẫu nhiên không âm;  2: có số âm;  3: một số rất lớn ở đáy, đường tới nó đi qua các số nhỏ;  4: các số gần bằng nhau;
// còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MX = g == 1 ? 20 : 1000;
    int n = seed <= 4 ? MX : (int)rnd(1, MX);
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    const ll A = 1000000;
    vector<vector<ll>> a(n);
    for (int i = 0; i < n; i++) { a[i].resize(i + 1); for (auto& x : a[i]) {
        if (t == 1) x = rnd(0, A);
        else if (t == 2) x = rnd(-A, A);
        else if (t == 3) x = rnd(0, 1000);
        else if (t == 4) x = rnd(A - 10, A);
        else x = rnd(-A / 2, A);
    } }
    if (t == 3) { int j = (int)rnd(0, n - 1); a[n - 1][j] = A; for (int i = 0; i + 1 < n; i++) for (int k = 0; k <= i; k++) if (rnd(0, 3) == 0) a[i][k] = rnd(1000, 2000); }
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) for (int j = 0; j <= i; j++) { s += to_string(a[i][j]); s += j < i ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
