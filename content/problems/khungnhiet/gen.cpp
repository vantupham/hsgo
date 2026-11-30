// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 10^6.  0 <= a <= 10^9.
// seed 1: K = N/2, ngẫu nhiên lớn (duyệt từng cửa sổ là O(N²));  2: K ngẫu nhiên, dãy giảm có nhiễu (max ra khỏi cửa sổ liên
// tục);  3: K = 1 và K = N luân phiên theo seed;  4: giá trị trong [0, 3];  5: hình sin;  còn lại: trộn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 2671);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 1000000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    int k = t == 1 ? n / 2 : t == 3 ? (rnd(0, 1) ? 1 : n) : (int)rnd(1, n);
    if (k < 1) k = 1;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        if (t == 2) a[i] = max(0LL, V - (ll)i * (V / n) + rnd(-V / 100, V / 100));
        else if (t == 4) a[i] = rnd(0, 3);
        else if (t == 5) a[i] = (ll)(V / 2 + (V / 2 - 1) * sin(i / 50.0));
        else a[i] = rnd(0, V);
        a[i] = min(V, max(0LL, a[i]));
    }
    string s = to_string(n) + " " + to_string(k) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
