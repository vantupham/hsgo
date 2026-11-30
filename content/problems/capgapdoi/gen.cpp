// gen <nhóm 1..2> <seed>.  1: N <= 5000;  2: N <= 5·10^5.
// seed 1: ngẫu nhiên trên [−10⁹, 10⁹] (2·a tràn int);  2: giảm dần, toàn số dương lớn;  3: giá trị nhỏ [−6, 6] (nhiều cặp
// x = 2y đúng biên);  4: chỉ số âm;  5: xen kẽ x và x/2 quanh biên;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 4547);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    const ll V = 1000000000;
    int MX = g == 1 ? 5000 : 500000;
    int n = seed <= 5 ? MX : (int)rnd(1, MX);
    int t = seed <= 5 ? seed : (int)rnd(1, 5);
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        if (t == 1) a[i] = rnd(-V, V);
        else if (t == 2) a[i] = V - (ll)i * (V / n) - rnd(0, 3);
        else if (t == 3) a[i] = rnd(-6, 6);
        else if (t == 4) a[i] = rnd(-V, -1);
        else { ll x = rnd(-V / 2, V / 2); a[i] = i % 2 ? 2 * x + rnd(-1, 1) : x; }
    }
    if (t == 2) sort(a.rbegin(), a.rend());
    string s = to_string(n) + "\n";
    for (int i = 0; i < n; i++) s += to_string(a[i]) + (i + 1 == n ? "\n" : " ");
    fputs(s.c_str(), stdout);
}
